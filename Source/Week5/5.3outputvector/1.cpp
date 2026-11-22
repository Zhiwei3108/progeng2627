#include <iostream>
#include <vector>


void append_vectors(const std::vector<int>& vin1, const std::vector<int>& vin2, std::vector<int>& vout){
    for (int i=0 ; i<vin1.size() ; i++){
        vout.push_back(vin1[i]);

    }
    for (int i=0 ; i<vin2.size() ; i++){
        vout.push_back(vin2[i]);
        
    }
}
int main(){
    std::vector<int> vin1, vin2,vout;
    std::cout<<"vin1 numbers zero to exit"<<std::endl;
    int v=0;
    while (1){
        std::cin>>v;
        if(v==0){
            break;
        }
        vin1.push_back(v);

    }
    std::cout<<"vin2 numbers zero to exit"<<std::endl;
    while (1){
        std::cin>>v;
        if(v==0){
            break;
        }
        vin2.push_back(v);

    }
    append_vectors(vin1,vin2,vout);
    for (int i=0;i<vout.size(); i++){
        std::cout<<vout[i]<<std::endl;
        
    }
}