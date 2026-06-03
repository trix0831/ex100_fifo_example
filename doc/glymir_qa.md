# Glymir — Engineer Q&A

Engineer decisions recorded during Glymir Advisor sessions. You
can edit this file directly between sessions — Glymir will read it
back on next run. Entries are keyed by slug (GQ-<topic>); preserve
the slug if you edit an answer by hand.

Do NOT delete this file to reset answers — Glymir re-asks any
question whose slug is absent. To clear one answer, remove its
section (heading through the `---` separator); to clear all,
remove every section below the intro.

## GQ-depth-power-of-2

**Question:** DEPTH must be a power of 2 per the RTL header comment, but no elaboration-time assertion enforces this. Should non-power-of-2 DEPTH values be rejected or tested?

**Raised by:** Stage 2b (design checkpoint)
**Refs:** DEPTH
**Answered:** 2026-04-14
**Answer:** test_power_of_2_only
**Notes:** test only power-of-2 DEPTH values; leave others undefined

---

## GQ-empty-read-attempt-behavior

**Question:** Is asserting rd_en while empty required to leave rd_data unchanged (current RTL behavior), or should rd_data become undefined / be flagged as illegal stimulus?

**Raised by:** Stage 04 (design checkpoint)
**Refs:** rd_en, empty, rd_data
**Answered:** 2026-05-03
**Answer:** tested
**Notes:** 

---

## GQ-full-write-attempt-behavior

**Question:** Is asserting wr_en while full required to be silently dropped, or is the engineer expected to treat it as illegal stimulus?

**Raised by:** Stage 04 (design checkpoint)
**Refs:** wr_en, full
**Answered:** 2026-05-03
**Answer:** waived
**Notes:** 

---

## GQ-mem-reset

**Question:** Reset behavior of the mem array is not explicit (no reset assignment); initial contents are 'x' in simulation. Is this acceptable, or should mem be reset?

**Raised by:** Stage 2b (design checkpoint)
**Refs:** mem
**Answered:** 2026-04-14
**Answer:** accept_x_init
**Notes:** acceptable; only read-after-write is valid, x initial contents fine

---

## GQ-raw-assertion-ast-02

**Question:** Auto-approve raw assertion 'AST_02'?

**Raised by:** slang-auto
**Answered:** 2026-05-03
**Answer:** auto-approved-slang
**Notes:** 

---

## GQ-raw-assertion-ast-03

**Question:** Auto-approve raw assertion 'AST_03'?

**Raised by:** slang-auto
**Answered:** 2026-05-03
**Answer:** auto-approved-slang
**Notes:** 

---

## GQ-raw-assertion-ast-04

**Question:** Auto-approve raw assertion 'AST_04'?

**Raised by:** slang-auto
**Answered:** 2026-05-03
**Answer:** auto-approved-slang
**Notes:** 

---

## GQ-raw-assertion-ast-05

**Question:** Auto-approve raw assertion 'AST_05'?

**Raised by:** slang-auto
**Answered:** 2026-05-03
**Answer:** auto-approved-slang
**Notes:** 

---

## GQ-rd-data-reset-vs-mem

**Question:** rd_data is reset to '0 while mem is not reset; should post-reset rd_data remain '0 until the first successful read, or is asserting rd_en pre-first-write expected to expose mem's x state on rd_data?

**Raised by:** Stage 04 (design checkpoint)
**Refs:** rd_data, mem
**Answered:** 2026-05-03
**Answer:** waived
**Notes:** 

---

