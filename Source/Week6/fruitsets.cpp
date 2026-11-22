#include <fstream>
#include <vector>
#include <cstdlib>
#include <string>
#include <iostream>

void union_vector(const std::vector<std::string>& vin1, const std::vector<std::string>& vin2, std::vector<std::string>& vout){
    for(int i=0;i<vin1.size();i++){
        vout.push_back(vin1[i]);
    }
    for(int f=0;f<vin2.size();f++){
        bool find=0;
        for(int k=0; k<vin1.size(); k++){
            if(vin2[f]==vin1[k]){
                find=1;
            }
        }
        if (find==0){
            vout.push_back(vin2[f]);
        }
    }
    
}

void intersection_vector(const std::vector<std::string>& vin1, const std::vector<std::string>& vin2, std::vector<std::string>& vout){
    for(int f=0;f<vin2.size();f++){
        bool find=0;
        for(int k=0; k<vin1.size(); k++){
            if(vin2[f]==vin1[k]){
                find=1;
            }
        }
        if (find==1){ 
            vout.push_back(vin2[f]);
        }
}
}

int search_vector(std::string s, const std::vector<std::string>& vin){
    for(int i=0; i<vin.size();i++){
        if (s==vin[i]){
            return i;
        }
    }
    return -1;

}


int main(){
    std::ifstream warehouse1;
    std::ifstream warehouse2;
    std::ofstream uniion;
    std::ofstream intersection;
    warehouse1.open("warehouse1.txt");
    warehouse2.open("warehouse2.txt");
    uniion.open("union.txt");
    intersection.open("intersection.txt");
    if(!warehouse1.is_open()||!warehouse2.is_open()||!uniion.is_open()||!intersection.is_open()){
        std::cout<<"opening faliure"<<std::endl;
        return EXIT_FAILURE;
    }
    std::vector<std::string> vin1;
    std::vector<std::string> vin2;
    std::string tmp;
    std::vector<std::string> vout1;
    std::vector<std::string> vout2;
    while(warehouse1>>tmp){
        vin1.push_back(tmp);
    }
    while(warehouse2>>tmp){
        vin2.push_back(tmp);
    }
    union_vector(vin1,vin2,vout1);
    for(int i=0; i<vout1.size();i++){
        uniion<<vout1[i]<<std::endl;
    }
    intersection_vector(vin1,vin2,vout2);
    for(int k=0; k<vout2.size();k++){
        intersection<<vout2[k]<<std::endl;
    }
}