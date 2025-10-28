// register_decoder.sv - Optimized Register Write Decoder
module register_decoder (
    input  logic        clk,
    input  logic [4:0]  rd,             // 5-bit destination register index
    input  logic [31:0] write_data,     // Data to write
    input  logic        opcode_enable,  // Write enable control
    output logic [31:0] R [0:31]        // Register file outputs
);

    // Write to selected register when opcode_enable is high
    always_ff @(posedge clk) begin
        if (opcode_enable)
            R[rd] <= write_data;
    end

endmodule
