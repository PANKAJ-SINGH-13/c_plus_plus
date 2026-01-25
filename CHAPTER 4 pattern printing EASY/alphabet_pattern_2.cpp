/*
enter thr number of rows: 5
enter the number of columns: 5
a a a a a 
b b b b b 
c c c c c 
d d d d d 
e e e e e 

*/
#include<iostream>
using namespace std;
int main(){
    int row;
    cout<<"enter thr number of rows: ";
    cin>>row;

    int column;
    cout<<"enter the number of columns: ";
    cin>>column;

    for(char i= 'a';i<'a'+row;i++){
        for(int j=1;j<=column;j++){
            cout<<i<<' ';
        }
        cout<<endl;
    }
    return 0;
}