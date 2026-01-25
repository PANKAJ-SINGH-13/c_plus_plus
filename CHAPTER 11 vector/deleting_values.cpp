#include<iostream>
#include<vector>
using namespace std;

int main(){
    vector<int>v;
    v.push_back(2);
    v.push_back(23);
    v.push_back(12);
    v.push_back(11);
    v.push_back(34);
   

     cout<<"size:"<<v.size()<<endl;
    cout<<"capacity:"<<v.capacity()<<endl;

    
    v.pop_back();
    cout<<"size:"<<v.size()<<endl;
    cout<<"capacity:"<<v.capacity()<<endl;


    /////ERASE ANY INDEX VALUE
    v.erase(v.begin()+1);
    cout<<"size:"<<v.size()<<endl;
    cout<<"capacity:"<<v.capacity()<<endl;

    return 0;
}