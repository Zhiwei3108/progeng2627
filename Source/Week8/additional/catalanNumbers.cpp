#include <vector>
#include <iostream>

int main(){
    std::cout<<"number"<<std::endl;
    int n;
    std::cin>>n;
    std::vector<int> catalan;
    catalan.push_back(1);
    for(int i=1;i<n;i++){
        int tmp=0;
        for(int j=0; j<i; j++){
            tmp=tmp+catalan[j]*catalan[i-j-1];
        }
        catalan.push_back(tmp);
    }
    for(int g=0; g<catalan.size();g++){
        std::cout<<catalan[g]<<std::endl;
    }
}