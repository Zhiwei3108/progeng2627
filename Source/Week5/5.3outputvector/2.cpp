#include <iostream>
#include <vector>

void filter_v(const std::vector<double>& vin, double t, std::vector<double>& vout){
    for(int i = 0; i<vin.size(); i++){
        if (vin[i]<t){
        vout.push_back(vin[i]);
        }
    }
    
}
int main(){
    std::vector<double> vin,vout;
    std::cout<<"compare num"<<std::endl;
    double k;
    std::cin>>k;
    std::cout<<"vin numbers zero to exit"<<std::endl;
    double v=0;

    while (1){
        std::cin>>v;
        if(v==0){
            break;
        }
        vin.push_back(v);

    }
    filter_v(vin,k,vout);
    for (int i=0;i<vout.size(); i++){
        std::cout<<vout[i]<<std::endl;
        
    }
}