#include<iostream>

int main(){
    int num1 {1};
    int& num_ref = num1;
    std::cout<< num1 <<"and "<<num_ref<<'\n';
    return 0;
}