`timescale 1ns / 1ps

module tb_HackCPU;

    // 输入信号
    reg clk;
    reg reset;
    reg [15:0] inM;
    reg [15:0] instruction;

    // 输出信号
    wire [15:0] outM;
    wire writeM;
    wire [14:0] addressM;
    wire [14:0] pc;

    // 实例化 HackCPU
    HackCPU uut (
        .clk(clk),
        .reset(reset),
        .inM(inM),
        .instruction(instruction),
        .outM(outM),
        .writeM(writeM),
        .addressM(addressM),
        .pc(pc)
    );

    // 时钟生成：周期 10ns
    initial begin
        clk = 0;
        forever #5 clk = ~clk;
    end

    // 仿真主流程
    initial begin
        // 配置波形输出
        $dumpfile("hackcpu_wave.vcd");
        $dumpvars(0, tb_HackCPU);

        // 系统复位
        reset = 1;
        inM = 16'd0;
        instruction = 16'd0;
        #15; 
        reset = 0; // 解除复位

        // =======================================
        // 指令验证序列
        // =======================================

        // 周期 1: 执行 A 指令 -> 加载常数 100 到 A 寄存器
        // 二进制指令格式: 0000 0000 0110 0100 (@100)
        instruction = 16'b0000_0000_0110_0100;
        #10;

        // 周期 2: 执行 C 指令 -> D = A
        // 二进制解析: 111 (C指令) 0 (a=0) 110000 (comp=A) 010 (dest=D) 000 (jump=null)
        instruction = 16'b1110_1100_0001_0000;
        #10;

        // 周期 3: 执行 A 指令 -> 加载地址/常数 50 到 A 寄存器
        // 二进制指令格式: 0000 0000 0011 0010 (@50)
        instruction = 16'b0000_0000_0011_0010;
        #10;

        // 周期 4: 执行 C 指令 -> M = D + A (计算 D+A 并写入 RAM[50])
        // 二进制解析: 111 (C指令) 0 (a=0) 000010 (comp=D+A) 001 (dest=M) 000 (jump=null)
        instruction = 16'b1110_0000_1000_1000;
        #10;

        // 周期 5: 执行 C 指令 -> 无条件跳转 JMP 至地址 A
        // 二进制解析: 111 (C指令) 0 (a=0) 101010 (comp=0) 000 (dest=null) 111 (jump=JMP)
        instruction = 16'b1110_1010_1000_0111;
        #10;

        // 结束仿真
        #20;
        $finish;
    end

    // 监控核心寄存器与总线状态
    initial begin
        $monitor("Time: %4t ns | PC: %4d | Instr: %16b | A_reg_addr: %4d | D_reg: %4d | outM: %4d | writeM: %b",
                  $time, pc, instruction, addressM, uut.D_reg, outM, writeM);
    end

endmodule

