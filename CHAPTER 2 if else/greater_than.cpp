#include<iostream>
using namespace std;
int main(){
    int num1;
    int num2;

    cout<<"enter the first number: ";
    cin>>num1;

    cout<<"enter the second number: ";
    cin>>num2;

    if(num1>num2){
        cout<<"first number is greater than the second number";
    }
    else{
        cout<<"second number is greater than the first number";
    }

    return 0;
}