#include <iostream>
#include <vector>

int search_vector(int n, const std::vector<int>& vin){

    for(int k; k<vin.size(); k++){
        if(n==vin[k]){
            return k;
        }
    }
    return -1;


}

int main(){
    std::vector<int> v;
    int push;
    std::cout<<"zero to exit"<<std::endl;
    while(1){
        std::cin>>push;
        
        v.push_back(push);
        if(push==0){
            break;
        }
    }
    std::cout<<"find num"<<std::endl;
    int num;
    std::cin>>num;
    if(search_vector(num,v)==-1){
        std::cout<<"no num"<<std::endl;
    }else{
        std::cout<<"at "<<search_vector(num,v)<<std::endl;
    }

}