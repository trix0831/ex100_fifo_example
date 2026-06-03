#!/usr/bin/env bash
# One-click cloud sim for ex100_fifo. Run from repo root: bash presim/examples/ex100_fifo/run_ex100.sh
set -euo pipefail

REPO_ROOT="$(cd "$(dirname "${BASH_SOURCE[0]}")/../../.." && pwd)"
EX100_DIR="$REPO_ROOT/presim/examples/ex100_fifo"
BENCH_OUT="$EX100_DIR/Glymir.out"
BENCH_JSONL="$BENCH_OUT/bench_results.jsonl"

# ── Step 1: Build the vcloud CLI ──────────────────────────────────────────────
make -C "$REPO_ROOT/dev/client/cli" all
export PATH="$REPO_ROOT/dev/client/cli:$REPO_ROOT/dev/client/cli/bin:$PATH"

# ── Step 2: Start the server (background) ────────────────────────────────────
cd "$REPO_ROOT"
export VCLOUD_SERVER_PORT=8742
export VCLOUD_CONFIG_FILE="$EX100_DIR/dev/release/vcloud_server_config.yaml"
# Kill any leftover server on port 8742
fuser -k 8742/tcp 2>/dev/null || true
python3 -m dev.server.src.server_main &
SERVER_PID=$!
trap "kill $SERVER_PID 2>/dev/null || true" EXIT

echo "Waiting for server..."
until curl -sf http://127.0.0.1:8742/health >/dev/null 2>&1; do sleep 1; done

# ── Step 3: Start the daemon ──────────────────────────────────────────────────
cd "$EX100_DIR"
vcloud daemon start

# ── Benchmark helpers ─────────────────────────────────────────────────────────
mkdir -p "$BENCH_OUT"
: > "$BENCH_JSONL"

# Parse average of line/branch/toggle scores from vcloud_report.xml
_parse_coverage() {
    python3 - "$BENCH_OUT/vcloud_report.xml" <<'PYEOF'
import sys, xml.etree.ElementTree as ET
try:
    ns = {"u": "http://www.accellera.org/XMLSchema/UCIS/2.0"}
    metrics = ET.parse(sys.argv[1]).findall(".//u:metric", ns)
    vals = [float(m.text) for m in metrics if m.text]
    print(f"{sum(vals)/len(vals):.2f}" if vals else "0.0")
except Exception:
    print("0.0")
PYEOF
}

# run_bench <TEST_NAME> <seed_count> [vcloud vcs args...]
run_bench() {
    local test_name="$1" seed_count="$2"
    shift 2
    rm -f .vcloud_simv_binding.json
    local t0; t0=$(python3 -c "import time; print(int(time.time()*1000))")
    vcloud vcs "$@"
    local wall_ms; wall_ms=$(( $(python3 -c "import time; print(int(time.time()*1000))") - t0 ))
    local cov; cov=$(_parse_coverage)
    local ts; ts=$(date -u +"%Y-%m-%dT%H:%M:%SZ")
    printf '{"timestamp":"%s","test":"%s","seed_count":%d,"wall_time_ms":%d,"coverage_pct":%s,"seeds_merged":%d}\n' \
        "$ts" "$test_name" "$seed_count" "$wall_ms" "$cov" "$seed_count" \
        >> "$BENCH_JSONL"
    echo "[bench] $test_name: ${wall_ms}ms  coverage=${cov}%"
}

# ── Step 4: Run tests ─────────────────────────────────────────────────────────
run_bench TEST_01_DIRECTED_FILL_DRAIN     1000000  -R +TEST_01    +TIMEOUT_NS=1000000
run_bench TEST_02_DIRECTED_BOUNDARY      1000000  -R +TEST_02      +TIMEOUT_NS=1000000
run_bench TEST_03_DIRECTED_RESET         1000000  -R +TEST_03         +TIMEOUT_NS=1000000
run_bench TEST_04_DIRECTED_CONCURRENT_RW 1000000  -R +TEST_04 +TIMEOUT_NS=1000000
run_bench TEST_05_CONSTRAINED_RANDOM     1000000 --seed_count 1000000 -R +TEST_05 +NUM_TRANSACTIONS=1000 +TIMEOUT_NS=1000000

# ── Done ──────────────────────────────────────────────────────────────────────
vcloud daemon stop
echo "Results:   $EX100_DIR/Glymir.out/vcloud_report.html"
echo "Benchmark: $BENCH_JSONL"
