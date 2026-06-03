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

module SxFxJtC3M #(
    parameter int unsigned gOtoV = 8,
    parameter int unsigned zViBs = 16
) (
    input  wire              DeG,
    input  wire              l8mY4,

    // Write port
    input  wire              pIU4S,
    input  wire [gOtoV-1:0]  C77AdO3,
    output wire              uDy8,

    // Read port
    input  wire              e2BhL,
    output logic [gOtoV-1:0] UwZ5kzZ,
    output wire              T4qb4

);

    // ── Local parameters ──────────────────────────────────────────────────────
    localparam int unsigned eQ9cQ = $clog2(zViBs);  // address bits
    localparam int unsigned ag1R5 = eQ9cQ + 1;      // pointer width incl. wrap bit

    // ── Storage array ─────────────────────────────────────────────────────────
    logic [gOtoV-1:0] dGf [0:zViBs-1];

    // ── Read/write pointers  (MSB = wrap bit) ─────────────────────────────────
    logic [ag1R5-1:0] tn81Lwq9;
    logic [ag1R5-1:0] d091YVYp;

    // ── Status flags ──────────────────────────────────────────────────────────
    assign T4qb4 = (tn81Lwq9 == d091YVYp);
    assign uDy8  = (tn81Lwq9[ag1R5-1]   != d091YVYp[ag1R5-1]) &&
                   (tn81Lwq9[eQ9cQ-1:0] == d091YVYp[eQ9cQ-1:0]);

    // ── Write path ────────────────────────────────────────────────────────────
    always_ff @(posedge DeG or negedge l8mY4) begin
        if (!l8mY4) begin
            tn81Lwq9 <= '0;
        end else if (pIU4S && !uDy8) begin
            dGf[tn81Lwq9[eQ9cQ-1:0]] <= C77AdO3;
            tn81Lwq9                 <= tn81Lwq9 + 1'b1;
        end
    end

    // ── Read path ─────────────────────────────────────────────────────────────
    always_ff @(posedge DeG or negedge l8mY4) begin
        if (!l8mY4) begin
            d091YVYp <= '0;
            UwZ5kzZ  <= '0;
        end else if (e2BhL && !T4qb4) begin
            UwZ5kzZ  <= dGf[d091YVYp[eQ9cQ-1:0]];
            d091YVYp <= d091YVYp + 1'b1;
        end
    end


endmodule

`default_nettype wire
