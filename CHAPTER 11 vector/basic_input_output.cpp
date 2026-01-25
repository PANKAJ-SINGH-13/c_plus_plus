#include<iostream>
#include<vector>
using namespace std;

int main(){

    ///CREATING VECTOR
    vector<int>v;

    ////SIZE AND CAPACITY

    cout<<"size:"<<v.size()<<endl;
    cout<<"capacity:"<<v.capacity()<<endl;

    v.push_back(2);
    v.push_back(3);
    v.push_back(13);

    cout<<"size:"<<v.size()<<endl;
    cout<<"capacity:"<<v.capacity()<<endl;

    ///UPDATE VALUE
    v[1]=5;

    return 0;
}