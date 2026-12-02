#include<iostream>
using namespace std;


int Sum(int a, int b){
    int sum {a + b};
    cout<< sum << '\n';
    return sum;
}

int main(){
    Sum(10,20);
    return 0;
}