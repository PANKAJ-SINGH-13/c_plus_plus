#include<iostream>
using namespace std;

int sum(int x , int y){
   
    return x+y;
}

int product(int x, int y){
    return x*y;
}

int main(){
    int a,b;
    cout<<"enter two numbers: ";
    cin>>a>>b;

    cout<<sum(a,b);

    cout<<endl<<product(a,b);

    return 0;
}