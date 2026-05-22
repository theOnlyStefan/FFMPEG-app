#include "processing.hpp"
#include <string>

void convert(std::string input,std::string format) {

    int dot = input.find_first_of('.');
    std::string inputName=input.substr(0,dot);

    std::string command("ffmpeg -i ");
    command += input + ' ' + inputName + '.' + format;

    system(command.c_str());
    //system("ffmpeg -i videos/sample.mp4 videos/sample.avi");
}

void changeResolution(std::string input,int res){
    int dot = input.find_first_of('.');
    std::string inputName=input.substr(0,dot);
    std::string format=input.substr(dot);

    std::string command("ffmpeg -i ");
    command += input + " -vf scale=" + std::to_string(res*16/9) + ':' + std::to_string(res);
    command += ' ' + inputName + std::to_string(res) + format;
    
    system(command.c_str());
}