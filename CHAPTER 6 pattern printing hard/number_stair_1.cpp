/*
enter the value of n: 5
    1
   21
  321
 4321
54321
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
            
            for(int k=i;k>=1;k--){
                cout<<k;
           }
        cout<<endl; 
    }
    return 0;
}