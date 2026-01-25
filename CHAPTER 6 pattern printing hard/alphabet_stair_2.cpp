/*
enter the value of n: 5
    a
   ab
  abc
 abcd
abcde
*/
#include<iostream>
using namespace std;
int main(){

    int n;
    cout<<"enter the value of n: ";
    cin>>n;
    char count='a';

    for(int i=1;i<=n;i++){
        for(int j=1;j<=n-i;j++){
            cout<<" ";}
            
            for(char k='a';k<'a'+i;k++){
                cout<<k;
          }
        cout<<endl; 
    }
    return 0;
}