#include <iostream>
#include <vector>
#include <string>
#include <fstream>
#include <iomanip>

std::vector<std::vector<double>> scaclar_product(const std::vector<std::vector<double>>& m1, const std::vector<std::vector<double>> & m2){
    std::vector<std::vector<double>> out(m1.size());
    for(int i=0; i<m1.size();i++){
        for (int j=0; j<m2[0].size();j++){
            double tmp=0;
            for (int z=0; z<m1[0].size();z++){
                tmp=tmp+m1[i][z]*m2[z][j];
            }
            out[i].push_back(tmp);
        }
    }
    return out;
}

std::vector<double> extract_column(const std::vector<std::vector<double>> & m, int c ){
    std::vector<double> col;
    for(int i=0; i<m.size(); i++){
        col.push_back(m[i][c]);
    }
    return col;
}


std::vector<double> line_to_vector(std::string s){
    std::stringstream ss;
    std::string tmp;
    std::vector<double> out;
    ss<<s;
    while(ss>>tmp){
        out.push_back(std::stod(tmp));
    }
    return out;
}
std::vector<std::vector<double>> read_matrix_from_file(std::string input_file){
    std::ifstream infile;
    infile.open(input_file);
    if(!infile.is_open()){
        std::cout<<"worning in openning file"<<std::endl;
        std::exit(EXIT_FAILURE);
    }
    std::string line;
    std::vector<std::vector<double>> out;
    while (std::getline(infile,line)){
        out.push_back(line_to_vector(line));
    }
    return out;
}
std::vector<std::vector<double>> matrix_sum (const std::vector<std::vector<double>> & m1,const std::vector<std::vector<double>> & m2 ){
    std::vector<std::vector<double>> out;
    for(int i=0; i<m1.size(); i++){
        std::vector<double> row;
        for (int j=0; j<m1[0].size();j++){
            row.push_back(m1[i][j]+m2[i][j]);
        }
        out.push_back(row);
    }
    return out;
}
std::string matrix_to_string (std::vector<std::vector<double>> m){
    std::stringstream out;
    out<<std::fixed<<std::setprecision(2);
    for (int i=0; i<m.size(); i++){
        for(int j=0; j<m[0].size(); j++){
            out<<m[i][j]<<"\t";
            
        }
        out<<"\n";

    }
    return out.str();
}

int main(int argc, char* argv[]){

    if(argc !=3){
        std::cout <<"two needed"<<  std::endl;
        std::exit(EXIT_FAILURE);
    }
    std::vector<std::vector<double>> m1= read_matrix_from_file(argv[1]);
    std::vector<std::vector<double>> m2= read_matrix_from_file(argv[2]);
    std::vector<std::vector<double>> m3= matrix_sum(m1,m2);
    std::cout<<matrix_to_string(m1)<<std::endl;
    std::cout << "+" << std::endl << std::endl;
    std::cout << matrix_to_string(m2) << std::endl;
    std::cout << "=" << std::endl << std::endl;
    std::cout << matrix_to_string(m3) << std::endl;
}