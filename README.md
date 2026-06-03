# Glymir Advisor — example project folder

This folder is a Glymir Advisor example. To run the Advisor end-to-end on this design from a clean state, follow the three steps below. Between each step, the **Examine** block tells you how to verify the previous step did what it should.

## 1. Reset to clean source state

```bash
../../bin/presim_clean.sh .
```

`presim_clean.sh` removes `Glymir/`, `Glymir.submit/`, and `Glymir.out/`. If a previous full pipeline ran on this folder, the script also restores customer RTL files from their `*.orig.sv` / `*.orig.v` backups (undoing in-place obfuscation) and deletes the backups.

**Examine:**

```bash
[ ! -d Glymir ] && [ ! -d Glymir.submit ] && [ ! -d Glymir.out ] && echo "clean: OK"
ls rtl/ | grep -E '\.orig\.(sv|v)$'   # should print nothing
```

If `Glymir/` or `Glymir.submit/` survived, or any `*.orig.sv` / `*.orig.v` lingers, a previous run was interrupted — re-run `presim_clean.sh`. If RTL injection is left without an obfuscation backup (Stage 06a injection ran, Stage 09b never did), strip it explicitly:

```bash
../../bin/presim_unlock_customer.sh . Glymir/flist/filelist_full.f
```

## 2. Initialize the Advisor workspace

```bash
source ./glymir.init.sh --force
```

`glymir.init.sh` provisions a per-folder `CLAUDE.md`, `.claude/settings.json`, adds `.gitignore` entries for runtime artifacts, and prepends `presim/bin/` to `PATH`. It must be **sourced**, not executed.

**Examine:**

```bash
[ -f CLAUDE.md ] && [ -f .claude/settings.json ] && echo "init: OK"
echo "$PATH" | tr ':' '\n' | grep -q '/presim/bin' && echo "PATH: OK"
```

## 3. Launch Claude Code

```bash
claude
```

The Advisor greets you per `presim/src/skills/skill_onboard.md`, confirms the project shape, and proposes the next step. Follow the conversation — depending on the example, the Advisor will route through Stages 01 → 07c (test-fixture examples) or 01 → 09d (full-end-to-end examples), leaving artifacts in `Glymir/` (intermediate) and, for full-pipeline examples, `Glymir.submit/` (the obfuscated submit package).

**Examine after the Advisor finishes:**

```bash
ls Glymir/                                  # testplan, instr/, flist/, .stamp/
ls Glymir.submit/ 2>/dev/null               # full-pipeline only; obfuscated package
ls rtl/ | grep -E '\.orig\.(sv|v)$'         # full-pipeline only; preserved originals
```

The Advisor prints a per-stage summary as it runs. Tier-A retries, deferred assertions (`GLYMIR_NEED_INTERVENTION`), and engineer-input checkpoints are surfaced inline — review those notes before submitting.

---

## Folder structure convention

`./` is where a client's project is at; launch the Advisor at this level.
`./Glymir/` and `./Glymir.submit/` are both generated artifacts.

**WARNING:** Do not modify the files under `./Glymir/` or `./Glymir.submit/` with either an editor or an AI agent.

`./` is also where you launch the CloudSim CLI after submission.
`./Glymir.out/` contains simulation results returned by CloudSim.

**WARNING:** Do not `cd` into `./Glymir.submit/` to launch the CloudSim CLI.
**WARNING:** Do not modify the files under `./Glymir.out/` with either an editor or an AI agent.

For full-pipeline examples that ran through Stage 09b: `rtl/<top>.sv` is the obfuscated submitted version, and `rtl/<top>.orig.sv` is the preserved un-obfuscated original. Both are committed as part of the known-good reference execution.

### Why Glymir/ and Glymir.submit/ are tracked in git

These are generated artifacts, but they are committed as a **known-good reference execution**. Two reasons:

1. A new engineer can inspect a complete, correct pipeline output without running the pipeline first.
2. When the pipeline is updated, a `git diff` immediately shows exactly what changed in the output — this is how regressions are caught.

Do not commit your own pipeline run over these reference files unless you intend to update the reference.
