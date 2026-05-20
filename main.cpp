#include "code/processing.hpp"
#include <filesystem>

//"C_Cpp.default.compilerPath": "C:/msys64/ucrt64/bin/gcc.exe",

int main() {
    std::cout << "Hello world!" << std::endl;
    convert("videos/sample.mp4","avi");
    
}