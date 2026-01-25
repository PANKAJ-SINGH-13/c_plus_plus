/*
check the following things in a single program
1. A is prime or not
2. A ka factorial
3. B is prime or not
4. B ak factorial
5. B-A prime or not
6. B-A ka factorial
*/


#include<iostream>
using namespace std;

void prime(int x)
{
    if(x<=1)
    cout<<"not a prime number"<<endl;
    
   else{
     int count=0;
    for(int i=1;i<=x;i++){
        if(x%i==0)
        count++;
    }
    if(count==2)
    cout<<"It is a prime number"<<endl;
    else
    cout<<"It is not a prime number"<<endl;
   }
}


void factorial(int x)
{
    int product=1;
    if(x>0){
        for(int i=1;i<=x;i++){
        product=product*i;
    }
    cout<<"the factorial of the number is: "<<product<<endl;
   }

   else if(x==0)
   cout<<"the factorial of 0 is 1"<<endl;

   else
   cout<<"invalid inputs"<<endl;
}

int main(){
    int A;
    cout<<"enter the value of A : ";
    cin>>A;

     int B;
    cout<<"enter the value of B: ";
    cin>>B;

    prime(A);
    factorial(A);


    prime(B);
    factorial(B);

    prime(B-A);
    factorial(B-A);

    return 0;

}