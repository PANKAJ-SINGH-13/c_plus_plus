/*
enter the value of n: 5
    1
   22
  333
 4444
55555
*/
#include<iostream>
using namespace std;
int main(){

    int n;
    cout<<"enter the value of n: ";
    cin>>n;

    for(int i=1;i<=n;i++){
        for(int j=1;j<=n-i;j++){
            cout<<" ";}
            
            for(int k=1;k<=i;k++){
                cout<<i;
           }
        cout<<endl; 
    }
    return 0;
}