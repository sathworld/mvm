`timescale 1 ns / 1 ps

module signal_pipeline #(
    parameter WIDTH = 1,
    parameter DEPTH = 1
)(
    input clk,
    input rst,
    input clk_en,
    input logic [WIDTH-1:0] i_signal,
    output logic [WIDTH-1:0] o_signal
);
    (* equivalent_register_removal = "no" *) (* keep = "true" *) (* srl_style = "register" *) logic [WIDTH-1:0] signal_reg [DEPTH-1:0];
    
    generate 
        if (DEPTH == 0) begin
            assign o_signal = i_signal; // Bypass if no depth
        end else begin
            always_ff @(posedge clk) begin
                if (rst) begin
                    for (int i = 0; i < DEPTH; i++) begin
                        signal_reg[i] <= '0;
                    end
                end else if (clk_en) begin
                    signal_reg[0] <= i_signal;
                    for (int i = 1; i < DEPTH; i++) begin
                        signal_reg[i] <= signal_reg[i-1];
                    end
                end
            end
            assign o_signal = signal_reg[DEPTH-1];
        end
    endgenerate

    
endmodule
