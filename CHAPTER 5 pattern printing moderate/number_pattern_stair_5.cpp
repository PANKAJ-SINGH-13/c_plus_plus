/*
enter the value of n: 5
5 
5 4 
5 4 3 
5 4 3 2 
5 4 3 2 1 
*/
#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"enter the value of n: ";
    cin>>n;

    for(int i=0;i<n;i++){
        for(int j=n;j>=n-i;j--){
            cout<<j<<' ';

        }
        cout<<endl;
    }
    return 0;
}