// mips_single_cycle.sv - Main Processor Module
module mips_single_cycle (
    input  logic clk,
    input  logic reset
);

    // ... your existing declarations ...
    logic [31:0] instruction;
    logic [11:0] pc;
    logic [31:0] IMEM [0:4095];
    
    // Control signals
    logic [3:0] opcode;
    logic [12:0] offset;
    logic [4:0] ra, rb, rd;
    logic signed [31:0] offset_ext;
    
    // Data path signals
    logic [31:0] R_ra_Data, R_rb_Data;
    logic [31:0] alu_in_A, alu_in_B, alu_result;
    logic [31:0] PC;
    logic [31:0] mem_data_out;
    logic [31:0] final_result;
    
    // Comparator outputs
    logic equal, greater_than, less_than;
    
    // Branch control signal
    logic branch_taken;
    
    // ALU result for branch address
    logic [31:0] branch_target;

    // Register write enable
    logic reg_write_enable;

    // Register outputs array (much cleaner approach!)
    logic [31:0] R [31:0];  // R[0] to R[31] - 32 registers of 32 bits each

    // Instruction memory
    instr_mem IMEModule (
        .pc(pc[11:0]),
        .instruction(instruction)
    );


    // Extract fields
    assign offset = instruction[31:19];
    assign ra     = instruction[18:14];
    assign rb     = instruction[13:9];
    assign rd     = instruction[8:4];
    assign opcode = instruction[3:0];

    // Sign extend offset
    assign offset_ext = {{19{offset[12]}}, offset};

    // Register write enable: only for ADD (0x0) and LW (0x1)
    assign reg_write_enable = (opcode == 4'h0) || (opcode == 4'h1);

    // ------------- REGISTER OUTPUT MUXES (using your clean approach) ----------------
    mux32x1_32bit MUX_RA (
        .in(R),           // All 32 registers as array
        .sel(ra),         // ra field selects which register
        .out(R_ra_Data)   // Output to R_ra_Data
    );

    mux32x1_32bit MUX_RB (
        .in(R),           // All 32 registers as array
        .sel(rb),         // rb field selects which register
        .out(R_rb_Data)   // Output to R_rb_Data
    );

    // ------------- MUX for ALU input A ----------------
    always_comb begin
        case (opcode)
            4'h1, 4'h2: alu_in_A = offset_ext;    // LW, SW → offset
            4'h3:       alu_in_A = offset_ext;    // BEQ → offset
            default:    alu_in_A = R_ra_Data;     // ADD → register data
        endcase
    end
    
    // ------------- MUX for ALU input B ----------------
    always_comb begin
        case (opcode)
            4'h1, 4'h2: alu_in_B = R_rb_Data;   // LW, SW: base register
            4'h3:       alu_in_B = PC;           // BEQ: PC
            default:    alu_in_B = R_rb_Data;    // ADD: register data
        endcase
    end
    
    // ------------- ALU Instantiation ------------------
    alu ALU (
        .A(alu_in_A),
        .B(alu_in_B),
        .result(alu_result)
    );
    
    // Store branch target
    assign branch_target = alu_result;

    // ------------- Comparator Instantiation -----------
    alu_with_cmp COMP (
        .A(R_ra_Data),           // Compare register ra and rb values
        .B(R_rb_Data),           
        .equal(equal),
        .greater_than(greater_than),
        .less_than(less_than)
    );

    // ------------- Branch Logic -----------------------
    always_comb begin
        case (opcode)
            4'h3: branch_taken = equal;      // BEQ: branch if ra == rb
            default: branch_taken = 1'b0;    // No branch
        endcase
    end

    // ------------- DMEM DECODER -----------------------
    dmemory_decoder DMEM (
        .address(alu_result),        // R_rb_Data + offset (decoder input)
        .data_input(R_ra_Data),      // R_ra_Data to all D registers
        .write_enable(opcode == 4'h2), // SW write enable
        .clk(clk),
        .data_output(mem_data_out)   // Data from selected D register
    );

    // ------------- FINAL OUTPUT MUX -------------------
    assign final_result = (opcode == 4'h1) ? mem_data_out : alu_result; // LW: memory data, else ALU result

    // ------------- REGISTER DECODER (simplified) -------------------
    register_decoder REG_DECODER (
        .rd(rd),                    // 5-bit destination register
        .write_data(final_result),  // ALU result or memory data
        .opcode_enable(reg_write_enable), // AND gate with decoder output load and add enable
        .clk(clk),
        .R(R)                       // Single array output for all registers
    );

    // ------------- PC Update Logic --------------------
    always_ff @(posedge clk or posedge reset) begin
        if (reset) begin
            PC <= 32'b0;
        end else begin
            if (branch_taken) begin
                PC <= branch_target;  // Take branch
            end else begin
                PC <= PC + 4;         // Normal increment
            end
        end
    end

endmodule