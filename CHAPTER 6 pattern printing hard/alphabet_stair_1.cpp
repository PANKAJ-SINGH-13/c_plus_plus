/*
enter the value of n: 5
    a
   bc
  def
 ghij
klmno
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
            
            for(int k=1;k<=i;k++){
                cout<<count;
                count++;
           }
        cout<<endl; 
    }
    return 0;
}