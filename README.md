
#  Hack CPU Verilog Implementation

A complete 16-bit Hack CPU (from *Nand2Tetris*) implemented in Verilog (RTL). This project supports high-performance cycle-accurate simulation via **Verilator** and event-driven simulation via **Icarus Verilog**.

##  Repository Structure

```text
.
├── HackCPU.v         # Core CPU RTL implementation
├── sim_main.cpp      # C++ testbench & virtual RAM/ROM for Verilator
├── tb_HackCPU.v      # Standard Verilog testbench for Icarus Verilog
└── README.md         # Documentation

```

##  Prerequisites

If you are on macOS, install the required toolchains using [Homebrew](https://brew.sh/):

```bash
# Install Verilator (C++ Simulation)
brew install verilator

# Install Icarus Verilog (Standard Verilog Simulation)
brew install icarus-verilog

# Install GTKWave (Waveform Viewer)
brew install --cask gtkwave

```

## 🚀 Quick Start

You can simulate the CPU using either Verilator (recommended for complex programs like the Fibonacci sequence) or Icarus Verilog.

### Option A: Simulating with Verilator (High Performance)

> [!NOTE]
> The `-Wno-EOFNEWLINE` flag is used to suppress Verilator's strict POSIX newline warnings if your `HackCPU.v` file lacks a trailing empty line.

1. **Build the C++ executable:**
```bash
verilator -Wall -Wno-EOFNEWLINE --trace --cc HackCPU.v --exe sim_main.cpp --build

```


2. **Run the simulation:**
```bash
./obj_dir/VHackCPU

```



### Option B: Simulating with Icarus Verilog (Standard)

1. **Compile the Verilog testbench:**
```bash
iverilog -o hackcpu_sim HackCPU.v tb_HackCPU.v

```


2. **Execute the simulation:**
```bash
vvp hackcpu_sim

```



##  Viewing Waveforms

Both simulation methods generate a `.vcd` (Value Change Dump) file containing the cycle-by-cycle hardware state.

> [!TIP]
> **Recommended Workflow:** > 1. Open **GTKWave** via terminal: `gtkwave *.vcd`
> 2. Alternatively, install the **WaveTrace** or **Digital Waveview** extension in VS Code to view waveforms directly in your editor.

##  Included Demos

### Fibonacci Sequence & Hardware Limits

The `sim_main.cpp` file contains a hardcoded machine-code program that calculates the Fibonacci sequence. It specifically demonstrates the physical limitations of a 16-bit architecture:

* Correctly calculates up to **F(23)**.
* Demonstrates **Signed Integer Overflow** at **F(24)** (`46368` wraps to `-19168`).
* Demonstrates **Unsigned Hardware Wrap-around** at **F(25)** (`75025` modulo `65536` = `9489`).
