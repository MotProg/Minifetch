#include <iostream>
#include <memory>
#include <string>
#include <array>


std::string execCommand(const char* cmd) {
    std::array<char, 128> buffer;
    std::string result;
    std::unique_ptr<FILE, decltype(&pclose)> pipe(popen(cmd, "r"), pclose);
    if (!pipe) return "ERROR";
    while (fgets(buffer.data(), buffer.size(), pipe.get()) != nullptr) {
        result += buffer.data();
    }
    return result;
}


void GPUInfo(){
    std::string gpu_info = execCommand("lspci | grep -E \"VGA|3D\"");

    if (gpu_info.empty()) {
        std::cout << "Not found GPU" << std::endl;
    } else {
        std::cout << "GPU:\n" << gpu_info;
    }

}
