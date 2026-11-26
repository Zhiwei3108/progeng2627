#include <iostream>
#include <fstream>

// argc is the number of command line arguments
// argv is an array of C-style strings
// we'll see what this means more in detail later on

int main(int argc, char* argv[]){

    for(int i = 1; i < argc; i++){
        std::cout << argv[i] << std::endl;
    }
    std::ifstream infile;
    std::string p;
    p=argv[1];
    infile.open(p);
    infile>>p;
    std::cout<<p<<std::endl;

}