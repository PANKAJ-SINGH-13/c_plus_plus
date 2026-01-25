/* 
enter the value of n: 5
a 
b b
c c c
d d d d
e e e e e
*/
#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"enter the value of n: ";
    cin>>n;
    char c='a';

    for(int i=1;i<=n;i++){
        for(int j=1;j<=i;j++){
            cout<<c<<' ';
          
        }
        c++;
        cout<<endl;
    }
    return 0;
}