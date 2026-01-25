/*
5 4 3 2 1 
5 4 3 2 1
5 4 3 2 1
5 4 3 2 1
5 4 3 2 1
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
        for(int j=column;j>=1;j--){
            cout<<j<<' ';
        }
        cout<<endl;
    }
    return 0;
}