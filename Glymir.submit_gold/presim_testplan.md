<!-- yaml_editor v1 -- deterministic round-trippable markdown view of a presim_testplan.yaml.
     Edit values freely; preserve structural markers (## headers, table column names,
     ``` fences, bullet `-` markers).
     Convert back: python testplan_editor.py md2yaml <this-file>.md -o <out>.yaml -->

# Testplan: sync_fifo

## skeleton_complete

- value: true

## echoed_input_hash

- value: 4475d465a9584d2f31cf9107e8f25efd9b896be2c6c9f74355bb15f98c4513b0

## dut

- module_name: sync_fifo
- source_file: rtl/sync_fifo.sv
- reset.signal: rst_n
- reset.polarity: active_low
- reset.type: async
- widths.CNT_W: ''
- widths.DEPTH: ''
- widths.PTR_W: ''
- widths.WIDTH: ''
- widths.clk: ''
- widths.empty: ''
- widths.full: ''
- widths.mem: '[WIDTH-1:0]'
- widths.rd_data: '[WIDTH-1:0]'
- widths.rd_en: ''
- widths.rd_ptr_r: '[($clog2(DEPTH) + 1)-1:0]'
- widths.rst_n: ''
- widths.wr_data: '[WIDTH-1:0]'
- widths.wr_en: ''
- widths.wr_ptr_r: '[($clog2(DEPTH) + 1)-1:0]'
- filelist_hash: 0fe321afb19add6ebe56bbe693158556113f1516c9dec1c8c26c460a652acca5

### dut.parameters

| name | type | default |
| --- | --- | --- |
| WIDTH | int unsigned | '8' |
| DEPTH | int unsigned | '16' |

### dut.ports

| direction | width | width_expr | name |
| --- | --- | --- | --- |
| input | '1' | '' | clk |
| input | '1' | '' | rst_n |
| input | '1' | '' | wr_en |
| input | WIDTH | '[WIDTH-1:0]' | wr_data |
| output | '1' | '' | full |
| input | '1' | '' | rd_en |
| output | WIDTH | '[WIDTH-1:0]' | rd_data |
| output | '1' | '' | empty |

### dut.localparam

| name | expr |
| --- | --- |
| PTR_W | $clog2(DEPTH) |
| CNT_W | PTR_W + 1 |

### dut.internal_state

| name | class | type |
| --- | --- | --- |
| mem | memory | 'logic [WIDTH-1:0] mem [0:DEPTH-1]' |
| wr_ptr_r | pointer | 'logic [CNT_W-1:0] wr_ptr_r' |
| rd_ptr_r | pointer | 'logic [CNT_W-1:0] rd_ptr_r' |

### dut.clocks

- clk

## dut_namespace

- obs_signals: []

### dut_namespace.ports

- clk
- rst_n
- wr_en
- wr_data
- full
- rd_en
- rd_data
- empty

### dut_namespace.parameters

- WIDTH
- DEPTH

### dut_namespace.internal_state

- mem
- wr_ptr_r
- rd_ptr_r

## ref_model_namespace

- candidates: []
- source_file: null
- confirmed: []

## obs_ports

(empty list)

## coverage_model

### coverage_model.state

#### coverage_model.state[1]

- group: COV_STATE_01
- description: 'FIFO occupancy level: empty, partially filled, or full'

##### coverage_model.state[1].bins

| label | kind | signal | value | requires_obs_port | condition | refs |
| --- | --- | --- | --- | --- | --- | --- |
| fifo_empty | eq | empty | 1'b1 | false | empty == 1'b1 |  |
| fifo_full | eq | full | 1'b1 | false | full == 1'b1 |  |
| not_empty | not |  |  | false | '!(empty)' | [empty] |
| not_full | not |  |  | false | '!(full)' | [full] |
| fifo_has_items | and |  |  | false | (!(empty)) && (!(full)) | [not_empty, not_full] |

### coverage_model.transition

#### coverage_model.transition[1]

- id: COV_TRANS_01
- description: Transition from empty to non-empty (first successful write)
- from.kind: eq
- from.signal: empty
- from.value: 1'b1
- to.kind: neq
- to.signal: empty
- to.value: 1'b1
- from_condition: empty == 1'b1
- to_condition: empty != 1'b1

#### coverage_model.transition[2]

- id: COV_TRANS_02
- description: Transition from non-full to full (FIFO fills up)
- from.kind: neq
- from.signal: full
- from.value: 1'b1
- to.kind: eq
- to.signal: full
- to.value: 1'b1
- from_condition: full != 1'b1
- to_condition: full == 1'b1

### coverage_model.cross

#### coverage_model.cross[1]

- id: COV_CROSS_01
- description: Simultaneous read and write while FIFO is neither full nor empty

##### coverage_model.cross[1].bins

| label | kind | refs | requires_obs_port | condition |
| --- | --- | --- | --- | --- |
| not_empty_x | not | [empty] | false | '!(empty)' |
| not_full_x | not | [full] | false | '!(full)' |
| wr_rd_active | and | [wr_en, rd_en] | false | (wr_en) && (rd_en) |
| wr_and_rd_mid_fill | and | [wr_rd_active, not_empty_x, not_full_x] | false | ((wr_en) && (rd_en)) && (!(empty)) && (!(full)) |

## tests

### tests[1]

- id: TEST_01
- name: directed_vcd
- type: directed
- source: vcd
- description: Directed test — VCD stimulus replayed by CloudSim via +REPLAY_VCD=
- covers: []
- assertions: []

### tests[2]

- id: TEST_02
- name: crv_fifo_protocol_stress
- type: constrained_random

#### tests[2].description

```
CRV test that randomly drives wr_en, wr_data, and rd_en with constraints that prevent asserting wr_en when full or rd_en when empty. Exercises all three occupancy bins, both fill/drain transitions, and simultaneous read+write at mid-fill. Assertions check that the full and empty flags are never simultaneously high and that the FIFO resets cleanly.

```

#### tests[2].stimulus

- 'Randomise wr_en (70% active bias), wr_data (full-range), rd_en (70% active bias)'
- 'Constrain: do not assert wr_en when full; do not assert rd_en when empty'

#### tests[2].covers

- COV_STATE_01
- COV_TRANS_01
- COV_TRANS_02
- COV_CROSS_01

#### tests[2].assertions

##### tests[2].assertions[1]

- id: AST_01
- text: full and empty flags cannot be simultaneously asserted.
- class: 1
- violation.kind: and
- violation.refs: [full, empty]
- violation_condition: (full) && (empty)

##### tests[2].assertions[2]

- id: AST_02
- text: 'When rst_n is held low, the empty flag must be asserted (FIFO cleared by async reset).'
- class: 2
- antecedent.kind: eq
- antecedent.signal: rst_n
- antecedent.value: 1'b0
- consequent.kind: eq
- consequent.signal: empty
- consequent.value: 1'b1
- implication.kind: overlap
- antecedent_condition: rst_n == 1'b0
- consequent_condition: empty == 1'b1
- implication_operator: '|->'

#### tests[2].crv_spec

##### tests[2].crv_spec.stimulus_signals

| signal | type | weight_initial |
| --- | --- | --- |
| wr_en | boolean | 0.7 |
| wr_data | integer |  |
| rd_en | boolean | 0.7 |

##### tests[2].crv_spec.constraints

| label | kind | signal | weight_when_true | gate | description |
| --- | --- | --- | --- | --- | --- |
| wr_en_gated_by_not_full | weighted_bool | wr_en | 0.7 | '!full' | wr_en is asserted with weight 0.7 when (!full) |
| rd_en_gated_by_not_empty | weighted_bool | rd_en | 0.7 | '!empty' | rd_en is asserted with weight 0.7 when (!empty) |

##### tests[2].crv_spec.coverage_targets

| bin_id | priority |
| --- | --- |
| COV_STATE_01 | HIGH |
| COV_TRANS_01 | HIGH |
| COV_TRANS_02 | HIGH |
| COV_CROSS_01 | MEDIUM |

## agent_notes

- AI-generated test plan (W6d/W6e structured format) — engineer review recommended before Stage 06a
- TEST_01 is a directed VCD replay stub; provide +REPLAY_VCD= at simulation time
- Assertions use port-level signals only; no obs_ports required

