#include <iostream>
#include <fstream>
#include <vector>
#include <cstdlib>
#include <cmath>

int twod_to_oned(int row, int col, int rowlen)
{
    return row * rowlen + col;
}

int mfind(int n, const std::vector<int> &v)
{
    for (int i = 0; i < v.size(); i++)
    {
        if (v[i] == n)
        {
            return n;
        }
    }
    return -1;
}

bool check_sequence(const std::vector<int> &v)
{
    for (int j = 1; j <= v.size(); j++)
    {
        int tmp;
        tmp = mfind(j, v);
        if (tmp == (-1))
        {
            return false;
        }
    }
    return true;
}

void get_row(int r, const std::vector<int> &in, std::vector<int> &out)
{
    int size = sqrt(in.size());
    int tmp;
    for (int i = 0; i < size ; i++)
    {
        tmp = twod_to_oned(r, i, size);
        out.push_back(in[tmp]);
    }
}

void get_col(int c, const std::vector<int> &in, std::vector<int> &out)
{
    int size = sqrt(in.size());
    int tmp;
    for (int i = 0; i < size ; i++)
    {
        tmp = twod_to_oned(i, c, size);
        out.push_back(in[tmp]);
    }
}

void get_subsq(int subs, const std::vector<int> &in, std::vector<int> &out)
{
    int size= sqrt(in.size());
    int base= sqrt(size);
    int tmp=0;
    for(int k=1;k<=base;k++){
       if (subs<base*k&&subs>=base*(k-1)){
        for(int i=0; i<base; i++){
            for(int j=0; j<base; j++){
                tmp=twod_to_oned((k-1)*base+i,(subs%base)*base+j,size);
                out.push_back(in[tmp]);
            }
            }

        } 
    }
    
}

bool valid_sudoku(const std::vector<int> &g)
{
    int side = std::sqrt(g.size());
    std::vector<int> seq;


    for (int i = 0; i < side; i++)
    {
        seq.clear();
        get_row(i, g, seq);

        if (!check_sequence(seq))
        {
            return false;
        }
    }

    for (int i = 0; i < side; i++)
    {
        seq.clear();
        get_col(i,g,seq);
        if(!check_sequence(seq)){
            return false;
        }
    }

    for (int i = 0; i < side; i++)
    {
        seq.clear();
        get_subsq(i, g, seq);
        if(!check_sequence(seq)){
            return false;
        }
    }

    return true;
}

int main(int argc, char *argv[])
{

    if (argc != 2)
    {
        std::cout << "one argument needed" << std::endl;
        return EXIT_FAILURE;
    }

    std::vector<int> s;

    // beginning of block of code reading the sudoku from the text file

    std::ifstream infile;
    infile.open(argv[1]);

    if (!infile.is_open())
    {
        std::cout << "error, can't open input file" << std::endl;
        return EXIT_FAILURE;
    }

    int tmp;

    while (infile >> tmp)
    {
        s.push_back(tmp);
    }
    int side = std::sqrt(s.size());
    for (int i = 0; i < side; i++)
    {
        for (int j = 0; j < side; j++)
        {
            std::cout << s[twod_to_oned(i, j, side)] << " ";
        }
        std::cout << std::endl;
    }

    // calling the function checking if the sudoku is a valid one:

    bool valid = valid_sudoku(s);

    if (valid)
    {
        std::cout << "valid" << std::endl;
    }
    else
    {
        std::cout << "not valid" << std::endl;
    }
}