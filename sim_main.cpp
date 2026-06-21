#include "VHackCPU.h"
#include "verilated.h"
#include "verilated_vcd_c.h"
#include <iostream>
#include <iomanip>

int main(int argc, char** argv) {
    Verilated::commandArgs(argc, argv);
    Verilated::traceEverOn(true);

    VHackCPU* top = new VHackCPU;
    VerilatedVcdC* tfp = new VerilatedVcdC;

    top->trace(tfp, 99);
    tfp->open("fibonacci_wave.vcd");

    // 虚拟外设初始化 (ROM & RAM)
    uint16_t rom[32768] = {0};
    uint16_t ram[32768] = {0};

    // 注入硬编码的机器指令
    rom[0] = 0b0000000000000000;
    rom[1] = 0b1110101010001000;
    rom[2] = 0b0000000000000001;
    rom[3] = 0b1110111111001000;
    rom[4] = 0b0000000000000000;
    rom[5] = 0b1111110000010000;
    rom[6] = 0b0000000000000001;
    rom[7] = 0b1111000010010000;
    rom[8] = 0b0000000000000010;
    rom[9] = 0b1110001100001000;
    rom[10] = 0b0000000000000001;
    rom[11] = 0b1111110000010000;
    rom[12] = 0b0000000000000000;
    rom[13] = 0b1110001100001000;
    rom[14] = 0b0000000000000010;
    rom[15] = 0b1111110000010000;
    rom[16] = 0b0000000000000001;
    rom[17] = 0b1110001100001000;
    rom[18] = 0b0000000000000100;
    rom[19] = 0b1110101010000111;

    vluint64_t main_time = 0;
    int fib_index = 2; 

    top->reset = 1;
    top->clk = 0;

    std::cout << "开始计算斐波那契数列 (16位硬件极限测试)..." << std::endl;
    std::cout << "F(0) = 0" << std::endl;
    std::cout << "F(1) = 1" << std::endl;

    while (main_time < 6000 && !Verilated::gotFinish()) {
        if (main_time > 15) top->reset = 0;

        // 1. 提取时钟边沿到来前的组合逻辑稳定输出信号
        bool stable_writeM = top->writeM;
        uint16_t stable_addressM = top->addressM;
        uint16_t stable_outM = top->outM;

        // 2. 时钟状态驱动
        if ((main_time % 5) == 0) {
            top->clk = !top->clk;
        }

        // 3. 外部同步 RAM 的精确行为模拟：在时钟从 0 变 1 的上升沿捕获数据
        if (top->clk == 1 && (main_time % 10) == 0) {
            if (stable_writeM) {
                ram[stable_addressM] = stable_outM;
                
                // 侦听总线，拦截对 RAM[2] 的写操作并输出
                if (stable_addressM == 2) {
                    uint16_t unsigned_val = stable_outM;
                    int16_t signed_val = (int16_t)stable_outM;
                    
                    std::cout << "F(" << fib_index << ") = " << unsigned_val;
                    
                    if (signed_val < 0 && fib_index == 24) {
                        std::cout << "  <-- [警告] 有符号整型溢出 (补码变为负数: " << signed_val << ")";
                    } else if (unsigned_val < 46368 && fib_index == 25) {
                        std::cout << "  <-- [致命] 硬件全面溢出发生回绕！";
                    }
                    std::cout << std::endl;
                    
                    fib_index++;
                    if (fib_index > 28) break;
                }
            }
        }

        // 4. 更新当前的组合逻辑输入（包含取指与内存总线读取）
        top->instruction = rom[top->pc];
        top->inM = ram[top->addressM];

        // 5. 评估硬件状态并写入波形缓存
        top->eval();
        tfp->dump(main_time);

        main_time++;
    }

    top->final();
    tfp->close();
    delete top;
    delete tfp;
    return 0;
}