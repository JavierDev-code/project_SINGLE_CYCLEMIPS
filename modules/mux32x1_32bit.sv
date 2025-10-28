//=====================================================
// 32-to-1 Multiplexer for 32-bit register selection
//=====================================================
module mux32x1_32bit (
    input  logic [31:0] in [31:0],  // 32 registers, each 32 bits wide
    input  logic [4:0]  sel,        // 5-bit select (0–31)
    output logic [31:0] out         // selected register value
);
    // Combinational selection
    always_comb begin
        out = in[sel];
    end
endmodule