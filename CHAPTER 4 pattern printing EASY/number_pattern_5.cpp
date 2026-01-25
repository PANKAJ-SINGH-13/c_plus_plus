/*
enter thr number of rows: 5
enter the number of columns: 5
1 2 3 4 5 
6 7 8 9 10
11 12 13 14 15
16 17 18 19 20
21 22 23 24 25 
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
    int count =1;

    for(int i=1;i<=row;i++){
        for(int j=1;j<=column;j++){
            cout<<count<<"   ";
            count++;
        }
        cout<<endl;
    }
    return 0;
}