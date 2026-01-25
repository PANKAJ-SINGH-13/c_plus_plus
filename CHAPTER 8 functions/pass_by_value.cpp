#include<iostream>
using namespace std;

void increment(int n){
    n++;         /// THIS CONSIDERS 'a' AND 'n' AS DIFFERENT VARIABLES
}

int main(){
    int a=10;
    increment(a);
    cout<<a;

    return 0;
}