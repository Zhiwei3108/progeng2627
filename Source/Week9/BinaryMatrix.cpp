#include <iostream>
#include <vector>
#include <cstdlib>
void next_binary(std::vector<int> & n){
    int carry=1;
    for(int i=n.size()-1; i>=0;i--){
        n[i]=n[i]+carry;
        if(n[i]==1){
            carry=0;
        }else if(n[i]==2){
            n[i]=0;
            carry=1;
        }
    }
}

bool rows_in_order( std::vector<std::vector<int>> m, int & row){
    std::vector<int> tmp;
    for(int i=0; i<m.size()-1;i++){
        tmp=m[i];
        next_binary(tmp);
        if(tmp!=m[i+1]){
            row=i+1;
            return false;
        }  
    }
    return true;
}

int largest_gap(std::vector<std::vector<int>> m){
    std::vector<int> tmp;
    std::vector<int> lis;
    int counter=0;
    for(int i=0; i<m.size()-1;i++){
        tmp=m[i];
        next_binary(tmp);
        while(tmp!=m[i+1]){
            counter++;
            next_binary(tmp);
        }
        if(tmp==m[i+1]){
            lis.push_back(counter);
            counter=0;
        }
    }
    int com=0;
    for(int i=0;i<lis.size();i++){
        if(lis[i]>com){
            com=lis[i];
        }
    }
    return com;
}

int main() {
    std::vector<std::vector<int>> matrix = {
        {0, 0, 0, 1, 0},
        {0, 0, 0, 1, 1},
        {0, 0, 1, 1, 0},
        {0, 0, 1, 1, 1},
        {0, 1, 0, 1, 1},
        {0, 1, 1, 0, 0}
    };

    int gap = largest_gap(matrix);

    std::cout << "Largest gap: " << gap << std::endl;

    return 0;
}


// int main() {
//     std::vector<std::vector<int>> matrix = {
//         {0, 1, 0, 1, 0},
//         {0, 1, 0, 1, 1},
//         {0, 1, 1, 0, 0},
//         {0, 1, 1, 0, 1},
//         {0, 1, 1, 1, 0},
//         {0, 1, 1, 1, 1},
//         {1, 0, 0, 0, 1},
//         {1, 0, 0, 0, 0},
//         {1, 0, 0, 1, 0}
//     };

//     int row = -1;

//     if (rows_in_order(matrix, row)) {
//         std::cout << "Rows are in order" << std::endl;
//     } else {
//         std::cout << "Rows are not in order" << std::endl;
//         std::cout << "First incorrect row: " << row << std::endl;
//     }

//     return 0;
// }