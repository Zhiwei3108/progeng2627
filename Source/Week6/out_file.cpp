#include <fstream>
#include <iostream>
#include <cstdlib>
#include <vector>

int main(){
    std::ofstream outfile;
    std::ifstream infile;
    infile.open("infile.txt");
    std::vector<std::string> input;
    outfile.open("output.txt");
    if(!outfile.is_open()){
        return EXIT_FAILURE;

    }
    outfile<<"hello"<<std::endl;
    std::string tmp;
    while(infile>>tmp){
        outfile<<tmp<<std::endl;
    }

}