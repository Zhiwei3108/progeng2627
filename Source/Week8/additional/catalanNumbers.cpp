#include <vector>
#include <iostream>
#include <fstream>
#include <string>
#include <cstdlib>
std::vector<unsigned long> catalan_numbers(int n){
    std::vector<unsigned long> catalan;
    catalan.push_back(1);
    for(int i=1;i<n;i++){
        int tmp=0;
        for(int j=0; j<i; j++){
            tmp=tmp+catalan[j]*catalan[i-j-1];
        }
        catalan.push_back(tmp);
    }
    return catalan;
}

int main(){
    std::ifstream infile;
    infile.open("expressions.txt");
    if(!infile.is_open()){
        std::cout<<"wrong openning file"<<std::endl;
        return EXIT_FAILURE;
    }
    std::string ex;
    std::vector<std::string> exv;
    std::vector<int> catan_int;
    int tmp=0;
    while(infile>>ex){
        exv.push_back(ex);
        for(int i=0;i<ex.size();i++){
            if (ex[i] == '+' || ex[i] == '-' || ex[i] == '*' || ex[i] == '/') {
                tmp++;
        }
    }           catan_int.push_back(tmp);
                tmp=0;
        }
    std::vector<unsigned long> catalan;
    catalan= catalan_numbers(10);
    for(int g=0; g<catan_int.size();g++){
        std::cout<<exv[g]<<"  "<<catalan[catan_int[g]]<<std::endl;
    }
}