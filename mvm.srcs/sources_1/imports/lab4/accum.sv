/***************************************************/
/* ECE 327: Digital Hardware Systems - Spring 2025 */
/* Lab 4                                           */
/* Accumulator Module                              */
/***************************************************/

`timescale 1 ns / 1 ps

module accum # (
    parameter DATAW = 32,
    parameter ACCUMW = 32
)(
    input  clk,
    input  rst,
    input  signed [DATAW-1:0] data,
    input  ivalid,
    input  first,
    input  last,
    output signed [ACCUMW-1:0] result,
    output ovalid
);

/******* Your code starts here *******/

logic signed [25:0] accumulator_reg; // Extra bit because my math is janky. Should only need 25 bits
logic ovalid_reg;

always_ff @(posedge clk) begin
  if (rst) begin
        accumulator_reg <= '0;
        ovalid_reg      <= 1'b0;
    end
    else begin
        if (ivalid) begin
            if (first) begin
                // Start a new accumulation, initialize to input data
                accumulator_reg <= $signed(data);
            end else begin
                // Continue accumulating
                accumulator_reg <= $signed(accumulator_reg) + $signed(data);
            end
        end

        // Set ovalid high if this is the last input in the sequence
        ovalid_reg <= ivalid && last;
    end
end

assign result = $signed(accumulator_reg);
assign ovalid = ovalid_reg;
/******* Your code ends here ********/

endmodule