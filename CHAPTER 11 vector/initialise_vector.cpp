#include<iostream>
#include<vector>
using namespace std;

int main(){

    ///CREATING VECTOR
    vector<int>v1(5,2);

    ////SIZE AND CAPACITY

    cout<<"size:"<<v1.size()<<endl;
    cout<<"capacity:"<<v1.capacity()<<endl;

   v1.push_back(8);
    cout<<"size:"<<v1.size()<<endl;
    cout<<"capacity:"<<v1.capacity()<<endl;


    return 0;
}