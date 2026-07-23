# minifetch 🚀

A lightweight, blazing-fast system information tool (neofetch alternative) written in modern C++ for Linux systems. It gathers system data directly from the Linux kernel and PCI bus without heavy external dependencies.


## Features
- 🐧 **OS Info**: Detects your Linux distribution and kernel version.
- ⚡ **CPU**: Fetches exact model name and core/thread count from `/proc/cpuinfo`.
- 🧠 **RAM & Uptime**: Displays memory usage and system uptime using native system calls.
- 🎮 **GPU**: Scans the PCI bus (`lspci`) to find active graphics controllers.

## Installation

### Manual Compilation
To compile `minifetch` manually, make sure you have `g++` (with C++17 support) and `libx11` installed.

1. Clone the repository:
   ```bash
   git clone https://github.com/MotProg/Minifetch.git
   cd minifetch
   ```

2. Compile the source files:
   ```bash
   g++ -std=c++17 gpusys.cpp cpuramuptime.cpp main.cpp -lX11 -lpthread -o minifetch
   ```

3. Run it:
   ```bash
   ./minifetch
   ```

---

## Русское описание

**minifetch** — это легковесная и очень быстрая утилита для вывода информации о системе (альтернатива neofetch), написанная на современном C++ для Linux. Она собирает данные напрямую из ядра Linux и шины PCI, не требуя тяжелых сторонних библиотек.

### Возможности:
- Информация об ОС и версии ядра.
- Модель процессора, количество физических ядер и потоков.
- Объем оперативной памяти и время работы системы (uptime).
- Определение видеокарты (GPU) через сканирование PCI-устройств.
