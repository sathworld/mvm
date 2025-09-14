/***************************************************/
/* ECE 327: Digital Hardware Systems - Spring 2025 */
/* Lab 4                                           */
/* Simple Dual-Port Memory                         */
/***************************************************/

module mem_mod # (
    parameter DATAW = 8,
    parameter DEPTH = 512,
    parameter ADDRW = $clog2(DEPTH)
)(
    input  clk,
    input  [DATAW-1:0] wdata,
    input  [ADDRW-1:0] waddr,
    input  wen,
    input  [ADDRW-1:0] raddr,
    output [DATAW-1:0] rdata
);

logic [DATAW-1:0] r_rdata, r_data_int;

mem #(
        .DATAW(DATAW),
        .DEPTH(DEPTH),
        .ADDRW(ADDRW)
    ) mem_inst (
        .clk(clk),
        .wdata(wdata),
        .waddr(waddr),
        .wen(wen),
        .raddr(raddr),
        .rdata(r_data_int)
    );


    always_ff @ (posedge clk) begin
        r_rdata <= r_data_int;
    end
assign rdata = r_rdata;

endmodule