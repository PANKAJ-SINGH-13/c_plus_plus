/*
enter thr number of rows: 5
enter the number of columns: 5
a b c d e f 
a b c d e f
a b c d e f
a b c d e f
a b c d e f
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

    for(int i= 1;i<=row;i++){
        for(char j='a';j<='a'+column;j++){
            cout<<j<<' ';
        }
        cout<<endl;
    }
    return 0;
}