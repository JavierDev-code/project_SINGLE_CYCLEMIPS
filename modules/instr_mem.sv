module instr_mem (
    input  logic [11:0] pc,             // Program Counter (0–4058)
    output logic [31:0] instruction     // Current 32-bit instruction
);
    // Internal storage for 4059 instructions (each 32-bit)
    logic [31:0] IMEM [0:4058];

    // MUX behavior: output instruction corresponding to PC
    assign instruction = IMEM[pc];

    // Initialize IMEM contents (optional)
    initial begin
        // Load machine code from a hex file
        $readmemh("program.hex", IMEM);
    end
endmodule
