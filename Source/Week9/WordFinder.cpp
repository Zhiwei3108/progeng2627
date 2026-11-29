#include <string>
#include <iostream>
#include <vector>
#include <cmath>

std::vector<char> maping(const std::vector<std::string> & in){
    std::vector<char> out;
    for(int i=0; i<in.size();i++){
        for(int j=0; j<in[0].size();j++){
            out.push_back(in[i][j]);
       }
    }
    return out;
}

int twod_to_oned(int x, int y,int x_size){
    return y*x_size+x;
}

bool x_finder(int x,int y,int size_x,
    const std::vector<char> & maping, std::string word){
        for(int i=0; i<word.size();i++){
            if(maping[twod_to_oned(x+i,y,size_x)]!=word[i]){
                return 0;
            }
        }
        return 1;
}

bool y_finder(int x,int y,int size_x,
    const std::vector<char> & maping, std::string word){
        for(int i=0;i<word.size();i++){
            if(maping[twod_to_oned(x,y+i,size_x)]!=word[i]){
                return 0;
            }
        }
        return 1;
}

void initialize(int x, int y, std::vector<std::string> & in){
    std::string x1;
    for (int i=0;i<x;i++){
        x1.push_back('#');
    }
    for(int i=0;i<y;i++){
        in.push_back(x1);
    }
}

void x_printer(int x, int y,  std::vector<std::string> & in, std::string word){
    for(int i=0;i<word.size();i++){
        in[y][x+i]=word[i];
    }
}
void y_printer(int x, int y,  std::vector<std::string> & in, std::string word){
    for(int i=0;i<word.size();i++){
        in[y+i][x]=word[i];
    }
}

void find_words(const std::vector<std::string>& grid, const std::vector<std::string>& words,
std::vector<std::string>& solution, std::vector<std::string>& not_found){
    std::vector<char> mapped = maping(grid);
    initialize(grid[0].size(),grid.size(),solution);
    for(int i=0; i<words.size(); i++){//word
        bool find=0;
        for(int j=0;j<grid[0].size();j++){//x
            for(int k=0; k<grid.size();k++){//y
                if(words[i].size() <= grid[0].size() - j && x_finder(j,k,grid[0].size(),mapped,words[i])){
                    x_printer(j,k,solution,words[i]);
                    find=1;
                }
                if(words[i].size() <= grid.size() - k && y_finder(j,k,grid[0].size(),mapped,words[i])){
                    y_printer(j,k,solution,words[i]);
                    find=1;
                }
            }
        }
        if(find==0){
            not_found.push_back(words[i]);
        }
    }


}
int main(){

    std::vector<std::string> grid = {
        "xappleg",
        "dzeazkg",
        "zwazzbx",
        "dxnqzoy",
        "qyueytp",
        "pythtyg"
    };

    std::vector<std::string> words = {"peanut", "bot", "mango", "apple", "cinnamon"};
    std::vector<std::string> solution;
    std::vector<std::string> not_found;

    find_words(grid, words, solution, not_found); 

    std::vector<std::string> expected_solution = {
        "#apple#",
        "##e####",
        "##a##b#",
        "##n##o#",
        "##u##t#",
        "##t####"
    };

    std::vector<std::string> expected_not_found = {"mango", "cinnamon"};

    if( (solution == expected_solution) && (not_found == expected_not_found) ){
        std::cout << "test passed" << std::endl;
    }
    else{
        std::cout << "test failed" << std::endl;
    }

    std::cout << "solution:" << std::endl;
    for(int i = 0; i < solution.size(); i++){
        std::cout << solution[i] << std::endl;
    }

    std::cout << "not found:" << std::endl;
    for(int i = 0; i < not_found.size(); i++){
        std::cout << not_found[i] << std::endl;
    }

}