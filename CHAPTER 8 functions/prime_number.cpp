#include<iostream>
using namespace std;

void prime(int x){

    if(x<=1){
    cout<<"enter a valid number";
}

   else{
     int count=0;
    for(int i=1;i<=x;i++){
        if(x%i==0)
        count++;
    }
    if(count==2)
    cout<<"It is a prime number";
    else
    cout<<"It is not a prime number";
   }
}

int main(){
    int a;
    cout<<"enter a number you want to check whether it is prime or not: ";
    cin>>a;

    prime(a);

    return 0;

}