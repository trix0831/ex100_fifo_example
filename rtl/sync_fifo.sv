// sync_fifo.sv
// Synchronous FIFO — parameterised width and depth, single clock.
//
// Full/empty detection uses one extra "wrap" bit on each pointer.
// Empty : both pointers are equal (including wrap bit).
// Full  : lower bits equal, wrap bits differ — DEPTH entries between them.
// This avoids a separate occupancy counter and keeps the logic minimal.
//
// Parameters
//   WIDTH  — data bus width in bits          (default 8)
//   DEPTH  — number of storage entries        (default 16, must be power of 2)

`default_nettype none

module sync_fifo #(
    parameter int unsigned WIDTH = 8,
    parameter int unsigned DEPTH = 16
) (
    input  wire              clk,
    input  wire              rst_n,

    // Write port
    input  wire              wr_en,
    input  wire [WIDTH-1:0]  wr_data,
    output wire              full,

    // Read port
    input  wire              rd_en,
    output logic [WIDTH-1:0] rd_data,
    output wire              empty

);

    // ── Local parameters ──────────────────────────────────────────────────────
    localparam int unsigned PTR_W = $clog2(DEPTH);  // address bits
    localparam int unsigned CNT_W = PTR_W + 1;      // pointer width incl. wrap bit

    // ── Storage array ─────────────────────────────────────────────────────────
    logic [WIDTH-1:0] mem [0:DEPTH-1];

    // ── Read/write pointers  (MSB = wrap bit) ─────────────────────────────────
    logic [CNT_W-1:0] wr_ptr_r;
    logic [CNT_W-1:0] rd_ptr_r;

    // ── Status flags ──────────────────────────────────────────────────────────
    assign empty = (wr_ptr_r == rd_ptr_r);
    assign full  = (wr_ptr_r[CNT_W-1]   != rd_ptr_r[CNT_W-1]) &&
                   (wr_ptr_r[PTR_W-1:0] == rd_ptr_r[PTR_W-1:0]);

    // ── Write path ────────────────────────────────────────────────────────────
    always_ff @(posedge clk or negedge rst_n) begin
        if (!rst_n) begin
            wr_ptr_r <= '0;
        end else if (wr_en && !full) begin
            mem[wr_ptr_r[PTR_W-1:0]] <= wr_data;
            wr_ptr_r                 <= wr_ptr_r + 1'b1;
        end
    end

    // ── Read path ─────────────────────────────────────────────────────────────
    always_ff @(posedge clk or negedge rst_n) begin
        if (!rst_n) begin
            rd_ptr_r <= '0;
            rd_data  <= '0;
        end else if (rd_en && !empty) begin
            rd_data  <= mem[rd_ptr_r[PTR_W-1:0]];
            rd_ptr_r <= rd_ptr_r + 1'b1;
        end
    end


endmodule

`default_nettype wire
