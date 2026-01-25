#include<iostream>
using namespace std;
int main(){
    int package_offered;
    int package_desire;

    cout<<"enter the package you are offering: ";
    cin>>package_offered;

    cout<<"enter the package you desire: ";
    cin>>package_desire;

    if(package_offered>=package_desire){
        cout<<"the offer is accepted";
    }
    else{
        cout<<"sorry but the package is rejected";
    }

    return 0;
}