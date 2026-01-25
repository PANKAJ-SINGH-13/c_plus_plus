/*
1 1 1 1 1 1 1 
2 2 2 2 2 2 2
3 3 3 3 3 3 3 
4 4 4 4 4 4 4
5 5 5 5 5 5 5
6 6 6 6 6 6 6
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
            cout<<i<<' ';
        }
        cout<<endl;
    }
    return 0;
}