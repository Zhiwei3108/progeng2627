#include <iostream>
#include <vector>


int min_vector_element(const std::vector<double>& vin){
    int k =vin[0];
    int p=0;
    if (k==0){
        return -1;
    }
    for (int i =1; i< vin.size(); i++){
        if(vin[i]<k){
            k=vin[i];
            p=i;
        }
    }
    return p;
}

int main(){
    std::vector<double> v;
    double push;
    std::cout<<"zero to exit"<<std::endl;
    while(1){
        std::cin>>push;
        
        v.push_back(push);
        if(push==0){
            break;
        }
    }
    if(min_vector_element(v)==-1){
        std::cout<<"empty"<<std::endl;
    }else{
    std::cout<<min_vector_element(v)<<std::endl;
    }
}