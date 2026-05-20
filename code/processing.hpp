#include <iostream>

void convert(std::string input,std::string format){

    int dot = input.find_first_of('.');
    std::string inputName=input.substr(0,dot);

    std::string command("ffmpeg -i ");
    command += input + ' ' + inputName + '.' + format;

    system(command.c_str());
    //system("ffmpeg -i videos/sample.mp4 videos/sample.avi");
}