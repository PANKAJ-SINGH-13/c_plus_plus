/*
1 4 9 16 25 36 49 64 
1 4 9 16 25 36 49 64
1 4 9 16 25 36 49 64
1 4 9 16 25 36 49 64
1 4 9 16 25 36 49 64 
1 4 9 16 25 36 49 64
1 4 9 16 25 36 49 64 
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

    for(int i=1;i<=row;i++){
        for(int j=1;j<=column;j++){
            cout<<j*j<<' ';
        }
        cout<<endl;
    }
    return 0;
}