
#include <iostream>
#include <fstream>
#include <cstdlib>
#include <vector>
#include <string>


int main(){
    std::ifstream infile; 
    infile.open("infile.txt");

    if(!infile.is_open()){
        std::cout << "error opening file" << std::endl;
        return EXIT_FAILURE;
 
    }

    std::vector<std::string> v;
    std::string tmp;

    while(infile>>tmp){
        v.push_back(tmp);
    }
    for (int i=1; i<v.size();i++){
        std::cout<<v[v.size()-i]<<std::endl;
        
    }
    infile.close();
}