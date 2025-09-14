
`timescale 1 ns / 1 ps

// LATENCY: 3 cycles
module adder_tree_ternary_more_lut_less_reg #(
    parameter DATAWIDTH = 16
    // Would be nice to have a parameter for the depth of the tree, but I don't want to optimize for that right now
) (
    input logic clk,
    input logic rst,
    input logic clk_en,
    input logic signed [DATAWIDTH-1:0] i_in [7:0],
    input logic i_valid,
    output logic signed [DATAWIDTH+2:0] o_out,
    output logic o_valid
    );

    logic signed [DATAWIDTH-1:0] i_in_pipelined [7:0]; // Pipelined inputs
    logic signed [DATAWIDTH+1:0] layer_0_sum [2:0]; // Layer 0 sums
    logic signed [DATAWIDTH+2:0] layer_1_sum; // Layer 1 sum

    // Valid signal pipeline using signal_pipeline module
    signal_pipeline #(
        .WIDTH(1),
        .DEPTH(3)
    ) valid_pipeline (
        .clk(clk),
        .rst(rst),
        .clk_en(clk_en),
        .i_signal(i_valid),
        .o_signal(o_valid)
    );

    always_ff @(posedge clk) begin
        if (rst) begin
            for (int i = 0; i < 8; i++) begin
                i_in_pipelined[i] <= '0;
            end
            layer_0_sum[0] <= '0;
            layer_0_sum[1] <= '0;
            layer_0_sum[2] <= '0;
            layer_1_sum <= '0;
            
        end else if (clk_en) begin
            // Pipeline inputs
            for (int i = 0; i < 8; i++) begin
                i_in_pipelined[i] <= i_in[i];
            end

            layer_0_sum[0] <= $signed(i_in_pipelined[0]) + $signed(i_in_pipelined[1]) + $signed(i_in_pipelined[2]);
            layer_0_sum[1] <= $signed(i_in_pipelined[3]) + $signed(i_in_pipelined[4]) + $signed(i_in_pipelined[5]);
            layer_0_sum[2] <= $signed(i_in_pipelined[6]) + $signed(i_in_pipelined[7]);
            layer_1_sum <= $signed(layer_0_sum[0]) + $signed(layer_0_sum[1]) + $signed(layer_0_sum[2]);
        end
    end

    assign o_out = layer_1_sum;

endmodule