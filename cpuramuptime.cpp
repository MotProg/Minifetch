#include <iostream>
#include <fstream>
#include <string>
#include <sys/sysinfo.h>

void SysInfo(){
    struct sysinfo si;
    if (sysinfo(&si) == 0) {
        long long total_ram = si.totalram * si.mem_unit;
        std::cout << "RAM: " << total_ram / (1024 * 1024 * 1024) << " GB" << std::endl;
        std::cout << "Uptime: " << si.uptime / 60 << " minut" << std::endl;
    }


    std::ifstream cpuinfo("/proc/cpuinfo");
    std::ifstream gpuinfo("/proc/gpuinfo");
    std::string line;
    while (std::getline(cpuinfo, line)) {
        if (line.rfind("model name", 0) == 0) { // Ищем строку, начинающуюся с "model name"
            std::cout << "CPU: " << line.substr(line.find(':') + 2) << std::endl;

            break;
        }
    }
}
