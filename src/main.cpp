#include "code/processing.hpp"
#include <filesystem>

int main() {
    std::cout << std::filesystem::current_path() << std::endl;
    std::cout << "Hello world!" << std::endl;
    //system("ffmpeg -i videos/sample.mp4 videos/sample.avi");
    //convert("videos/sample.mp4","avi");
    changeResolution("videos/sample.mp4", 720);
    
}