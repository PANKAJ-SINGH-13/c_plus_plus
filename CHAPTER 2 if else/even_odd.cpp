#include<iostream>
using namespace std;
int main(){
    int n;

    cout<<"enter a number: ";
    cin>>n;

    if(n%2==0){
        cout<<"you entered an even number";
    }
    else{
        cout<<"you entered an odd number";
    }

    return 0;
}