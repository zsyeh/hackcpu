`timescale 1ns / 1ps

module HackCPU (
    input wire clk,
    input wire reset,
    input wire [15:0] inM,          // 数据存储器输入 (RAM[A])
    input wire [15:0] instruction,  // ROM 中的当前指令
    output wire [15:0] outM,        // 写入数据存储器的值
    output wire writeM,             // 数据存储器写使能
    output wire [14:0] addressM,    // 数据存储器寻址 (A 寄存器的低 15 位)
    output wire [14:0] pc           // 下一条指令地址 (ROM 寻址)
);

    // ==========================================
    // 指令解码逻辑
    // ==========================================
    // instruction[15] == 0: A 指令; == 1: C 指令
    wire is_A_instr = ~instruction[15];
    wire is_C_instr = instruction[15];

    // ==========================================
    // A 寄存器逻辑
    // ==========================================
    reg [15:0] A_reg;
    // A 寄存器的加载条件：是 A 指令，或者是 C 指令且 dest 字段包含 A (instruction[5])
    wire load_A = is_A_instr | (is_C_instr & instruction[5]);
    // A 寄存器的数据源：A 指令直接加载指令本身，C 指令加载 ALU 输出
    wire [15:0] next_A = is_A_instr ? instruction : alu_out;

    always @(posedge clk) begin
        if (load_A) begin
            A_reg <= next_A;
        end
    end

    // ==========================================
    // D 寄存器逻辑
    // ==========================================
    reg [15:0] D_reg;
    // D 寄存器的加载条件：是 C 指令且 dest 字段包含 D (instruction[4])
    wire load_D = is_C_instr & instruction[4];

    always @(posedge clk) begin
        if (load_D) begin
            D_reg <= alu_out;
        end
    end

    // ==========================================
    // ALU (算术逻辑单元)
    // ==========================================
    // ALU 的 Y 输入选择：根据 C 指令的 instruction[12] (a 位) 决定是 A 寄存器还是 inM
    wire [15:0] alu_y = (is_C_instr & instruction[12]) ? inM : A_reg;
    
    // ALU 控制信号解码
    wire zx = instruction[11]; // X 置零
    wire nx = instruction[10]; // X 按位取反
    wire zy = instruction[9];  // Y 置零
    wire ny = instruction[8];  // Y 按位取反
    wire f  = instruction[7];  // 函数选择: 1 为加法, 0 为按位与
    wire no = instruction[6];  // 输出按位取反

    reg [15:0] x_proc, y_proc, f_out, alu_out;
    reg alu_zr, alu_ng;

    always @(*) begin
        // 预处理 X 和 Y 输入
        x_proc = zx ? 16'b0 : D_reg;
        x_proc = nx ? ~x_proc : x_proc;

        y_proc = zy ? 16'b0 : alu_y;
        y_proc = ny ? ~y_proc : y_proc;

        // 计算核心
        f_out = f ? (x_proc + y_proc) : (x_proc & y_proc);

        // 后处理 (输出反转)
        alu_out = no ? ~f_out : f_out;

        // 状态标志位生成
        alu_zr = (alu_out == 16'b0); // 零标志位
        alu_ng = alu_out[15];        // 负数标志位 (取符号位)
    end

    // ==========================================
    // 存储器输出逻辑
    // ==========================================
    assign outM = alu_out;
    // 写使能条件：是 C 指令且 dest 字段包含 M (instruction[3])
    assign writeM = is_C_instr & instruction[3];
    assign addressM = A_reg[14:0];

    // ==========================================
    // PC (程序计数器) 逻辑
    // ==========================================
    reg [15:0] PC_reg;
    
    // 分支条件判断 (结合 jump 字段和 ALU 状态标志位)
    wire jump_gt = instruction[0] & ~(alu_zr | alu_ng); // 大于 0
    wire jump_eq = instruction[1] & alu_zr;             // 等于 0
    wire jump_lt = instruction[2] & alu_ng;             // 小于 0
    // 是否执行跳转逻辑
    wire jump = is_C_instr & (jump_gt | jump_eq | jump_lt);

    always @(posedge clk or posedge reset) begin
        if (reset) begin
            PC_reg <= 16'b0;
        end else if (jump) begin
            PC_reg <= A_reg; // 跳转则加载 A 寄存器的值
        end else begin
            PC_reg <= PC_reg + 1'b1; // 默认递增
        end
    end

    assign pc = PC_reg[14:0];

endmodule

