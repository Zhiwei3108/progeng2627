#include <vector>
#include <iostream>
bool digits_in_base( int num, const int & base, std::vector<int> & digits){
    int tmp;
    while(1){
        tmp=num%base;
        num=num/base;
        digits.push_back(tmp);
        if(num==0){
            break;
        }
    }
    return 1;
}

void print_digits_as_number(const std::vector<int> & digits){
    for(int i=1; i<=digits.size();i++){
        std::cout<<digits[digits.size()-i];
    }
}


int main() {
    int num = 250;
    int base = 16;
    std::vector<int> digits;

    /// Construct several more test cases
    /// using different values of num and base

    if (digits_in_base(num, base, digits)) {
        print_digits_as_number(digits);
    } else {
        std::cout << "Invalid base" << std::endl;
    }

    return 0;
}