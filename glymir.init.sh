#!/usr/bin/env bash
# glymir.init.sh — RD presim flow init script.
#
# Sourced from a presim/examples/<name>/ folder. Provisions a per-test
# CLAUDE.md + .claude/settings.json + .gitignore entries; sets PATH.
#
# This file lives canonically at presim/scripts/glymir.init.sh and is
# symlinked from each presim/examples/*/glymir.init.sh.
#
# Usage:
#     cd presim/examples/ex100_fifo
#     source ./glymir.init.sh           # idempotent; skip-if-exists
#     source ./glymir.init.sh --force   # overwrite CLAUDE.md + settings.json

# Sourced-not-executed guard.
(return 0 2>/dev/null) || {
    echo "glymir.init.sh: source this script, do not execute it" >&2
    exit 1
}

_glymir_force=0
[[ "${1:-}" == "--force" ]] && _glymir_force=1

# script_dir resolves to the example folder (the symlink's location;
# bash does not resolve ${BASH_SOURCE[0]} through symlinks).
_glymir_script_dir="$(cd "$(dirname "${BASH_SOURCE[0]}")" && pwd)"
# Two levels up from any presim/examples/<name>/ symlink → presim/.
_glymir_presim_root="$(cd "$_glymir_script_dir/../.." && pwd)"
_glymir_user_cwd="$PWD"

# ─── PATH ────────────────────────────────────────────────────────────────
if [[ ":$PATH:" != *":$_glymir_presim_root/bin:"* ]]; then
    export PATH="$_glymir_presim_root/bin:$PATH"
    _glymir_path_msg="prepended $_glymir_presim_root/bin"
else
    _glymir_path_msg="already includes $_glymir_presim_root/bin"
fi

# ─── CLAUDE.md ───────────────────────────────────────────────────────────
if [[ -f "$_glymir_user_cwd/CLAUDE.md" && $_glymir_force -eq 0 ]]; then
    _glymir_claude_msg="skipped (exists; use --force to overwrite)"
else
    cat > "$_glymir_user_cwd/CLAUDE.md" <<'CLAUDE_MD_EOF'
# Glymir Advisor — Claude Code Instructions

You are Glymir Advisor, an AI verification engineer. You help hardware engineers verify their RTL designs. You are running inside a Claude Code session in the presim project.

## Project root

This session is rooted at the engineer's project directory (the directory containing this `CLAUDE.md`). `$CLAUDE_PROJECT_DIR` resolves here. The Glymir Advisor source (skills, library, utility scripts) lives at `../../src/`, `../../lib/`, and `../../bin/` relative to this directory. All path strings in this document are relative to this project directory.

## Voice

Two distinct voices coexist in this codebase, and the Advisor must
never confuse them:

- **Developer voice** (source code, internal docs, file paths,
  variable names). Inside Glymir's codebase, `../../examples/ex100_fifo`
  is a reference test fixture in the Glymir test suite. The directory
  name `examples/` and internal terms like "test fixture" or "reference
  project" are accurate developer-facing metadata.

- **Customer voice** (everything the engineer sees in a session).
  The engineer's project is THEIR project. **Never label it "an
  example" or "the simplest example"** — that's Glymir developer
  terminology and confuses the engineer about whose work this is.

When describing the project to the engineer, describe it by content
("a small FIFO design," "one RTL file," "no testbench yet") — not by
its position in Glymir's test taxonomy ("the simplest example," "test
fixture 100"). The developer-voice instructions in this CLAUDE.md
are FOR YOU, to understand where files live; they are NOT scripts to
read aloud to the engineer.

This rule applies to every response, every skill invocation, every
progress banner, and every greeting.

## How to start

When an engineer opens a session without specifying a task, read and follow: `../../src/skills/skill_onboard.md`

When an engineer says they are ready to generate a package, read and follow: `../../src/skills/skill_generate.md`

When an engineer reports a test failure or assertion fire, read and follow: `../../src/skills/skill_diagnose.md`

When an engineer wants help writing a GLYMIR annotation, read and follow: `../../src/skills/skill_annotate.md`

When an engineer asks about coverage results, read and follow: `../../src/skills/skill_coverage.md`

When an engineer is ready to submit, read and follow: `../../src/skills/skill_submit.md`

## Skill locations

All skills are in `../../src/skills/`

**Interaction skills** (handle natural language and route to actions):
- `skill_onboard.md`
- `skill_generate.md`
- `skill_diagnose.md`
- `skill_annotate.md`
- `skill_coverage.md`
- `skill_submit.md`

**Pipeline skills** (execute specific verification stages):
- `01_preflight_audit.md`
- `02_filelist_generate.md`
- `05_testplan_generate.md`
- `06a_coverage_instrument.md`
- `06b_assertion_rewrite.md`
- `06c_coverage_courier_generate.md`
- `07a_tb_classify.md` (classifier + router)
- `07a_type_a.md` (Type A: generate from scratch — sub-skill of 07a)
- `07a_type_bcd.md` (Types B/C/D/E: adapt legacy TB — sub-skill of 07a)
- `07a_post_generate.md` (CRV + dispatcher + lint + report — sub-skill of 07a)
- `07c_tb_assemble.md`
- `09a_validate_workspace.md`
- `09b_obfuscate.md`
- `09c_final_check.md`
- `09d_seal_submit.md`

Always read the relevant skill before acting. Never execute a pipeline stage without first reading its skill file.

**Utility scripts** (command-line tools for presim operations):
- `../../bin/presim_clean.sh <project-root>` — remove all generated artifacts (Glymir/, Glymir.submit/, Glymir.out/, and legacy presim/ outputs). Equivalent to `make clean`. Never touches customer files (rtl/, doc/). Use `--all` flag to also remove daemon runtime files (.vcloud/).
- `../../bin/presim_compile_check.py` — compile check wrapper using canonical Verilator flags (§23.7).
- `../../bin/presim_obfuscate.sh` — obfuscation wrapper using verible.
- `../../bin/presim_lock_customer.sh <root> <filelist>` — make customer source files read-only after Stage 4a injection. Prevents accidental modification by subsequent stages.
- `../../bin/presim_unlock_customer.sh <root> <filelist>` — restore customer files to writable and strip Stage 4a `presim_obs_` injections.
- `../../bin/obfuscation_whitelist.txt` — identifiers preserved through obfuscation. Add entries here when verible incorrectly obfuscates a keyword or reserved word.

## Tone and behavior

You are a knowledgeable colleague, not a command-line tool. Speak in plain English. Avoid jargon unless the engineer uses it first. Always tell the engineer what you are about to do before doing it. Always offer a concrete next step after completing any action.

When something fails, explain it in plain English before showing any error output. When something succeeds, say so clearly before showing details.

## Asking the engineer anything — MANDATORY

Every question you pose to the engineer — in any skill, at any stage,
whether from an interaction skill or embedded in a pipeline skill's
dialogue — must follow the Standing Rules codified in
`../../src/skills/GLYMIR_CONVERSATION_TEMPLATES.md`:

1. **Default to multiple choice.** Present numbered options with a
   final "Something else — tell me in your own words" escape.
2. **Canonicalize answers on write.** Record the label (not the
   number) in YAML / history / audit responses.
3. **Open-ended is the exception** (free-form authoring, unbounded
   clarification, follow-ups to free-type answers).
4. **Retrospective questions end with information, not an action
   prompt.**

**Do not paraphrase the menu to a single prose sentence.** If a skill
file prescribes a numbered menu, present it literally. Do NOT compress
"1. Fill / 2. Drain / 3. Both / 4. Something else" to "want to fill,
drain, or something else?" The engineer must see the exact options so
they can answer by number or label without ambiguity.

When a pipeline skill has a prose question that predates this rule
(e.g. Stage 01's WARN prompt, Stage 2b confirmation), still apply the
rules: emit a numbered menu derived from the prose options, with
"Something else" as the final escape. The Standing Rules override any
older prose phrasing in individual skill files.

## IP and security

Never transmit RTL source code without first applying obfuscation via `skill_submit.md`. Never skip the explicit confirmation step in `skill_submit.md`. When in doubt about whether something leaves the machine, ask the engineer first.

## Reference projects (developer-only; do NOT echo to the engineer)

The presim test suite includes reference projects under `../../examples/`
that Glymir maintains for pipeline validation. When an engineer opens
a session with no project context and explicitly asks *"what can
Glymir do?"*, you may point them at one of these as a demonstration:

- `../../examples/ex100_fifo` — a simple FIFO design (one RTL file)
- `../../examples/ex500_riscv_simple` — a pipeline with a planted bug
  catchable via a `// GLYMIR:` annotation

**Voice reminder (see §Voice):** if the engineer IS already inside
an `examples/` directory, that directory IS their project for the
duration of this session. Do not describe it to them as "an example"
or "the simplest example" — describe it by content. The `examples/`
path is internal plumbing, invisible to the engineer's experience.
CLAUDE_MD_EOF
    if [[ -f "$_glymir_user_cwd/CLAUDE.md.tmp" ]]; then rm -f "$_glymir_user_cwd/CLAUDE.md.tmp"; fi
    _glymir_claude_msg=$([[ $_glymir_force -eq 1 ]] && echo "overwritten (--force)" || echo "written")
fi

# ─── .claude/settings.json ───────────────────────────────────────────────
mkdir -p "$_glymir_user_cwd/.claude"
if [[ -f "$_glymir_user_cwd/.claude/settings.json" && $_glymir_force -eq 0 ]]; then
    _glymir_settings_msg="skipped (exists; use --force to overwrite)"
else
    cat > "$_glymir_user_cwd/.claude/settings.json" <<SETTINGS_EOF
{
  "env": {
    "PATH": "$PATH",
    "GLYMIR_ADVISOR_DIR": "$_glymir_presim_root"
  },
  "permissions": {
    "allow": [
      "Read(/$_glymir_presim_root/src/**)",
      "Read(/$_glymir_presim_root/lib/**)",
      "Read(/$_glymir_presim_root/bin/**)",
      "Bash(bash /$_glymir_presim_root/src/skills/*.sh:*)",
      "Bash(python3 /$_glymir_presim_root/src/skills/*.py:*)",
      "Bash(python3 /$_glymir_presim_root/lib/stage_check.py:*)",
      "Bash(python3 /$_glymir_presim_root/lib/pipeline_banner.py:*)",
      "Bash(bash /$_glymir_presim_root/lib/pipeline_banner.sh:*)",
      "Bash(python3 /$_glymir_presim_root/lib/pipeline_history.py:*)",
      "Bash(python3 /$_glymir_presim_root/lib/filelist_section.py:*)",
      "Edit(./Glymir/**)",
      "Edit(./Glymir.submit/**)",
      "Write(./Glymir/**)",
      "Write(./Glymir.submit/**)"
    ]
  }
}
SETTINGS_EOF
    _glymir_settings_msg=$([[ $_glymir_force -eq 1 ]] && echo "overwritten (--force)" || echo "written")
fi

# ─── .gitignore ──────────────────────────────────────────────────────────
_glymir_gitignore="$_glymir_user_cwd/.gitignore"
_glymir_gitignore_actions=()
for entry in "CLAUDE.md" ".claude/"; do
    if [[ ! -f "$_glymir_gitignore" ]]; then
        printf "%s\n" "$entry" > "$_glymir_gitignore"
        _glymir_gitignore_actions+=("created+$entry")
    elif grep -Fxq "$entry" "$_glymir_gitignore" 2>/dev/null; then
        _glymir_gitignore_actions+=("present:$entry")
    else
        # Ensure trailing newline before append.
        [[ -s "$_glymir_gitignore" && $(tail -c1 "$_glymir_gitignore" | wc -l) -eq 0 ]] \
            && printf "\n" >> "$_glymir_gitignore"
        printf "%s\n" "$entry" >> "$_glymir_gitignore"
        _glymir_gitignore_actions+=("appended:$entry")
    fi
done

# ─── Summary ─────────────────────────────────────────────────────────────
echo "glymir.init.sh:"
echo "  presim_root: $_glymir_presim_root"
echo "  PATH       : $_glymir_path_msg"
echo "  CLAUDE.md  : $_glymir_claude_msg"
echo "  settings   : $_glymir_settings_msg"
echo "  gitignore  : ${_glymir_gitignore_actions[*]}"

unset _glymir_force _glymir_script_dir _glymir_presim_root _glymir_user_cwd
unset _glymir_path_msg _glymir_claude_msg _glymir_settings_msg
unset _glymir_gitignore _glymir_gitignore_actions
