#include<iostream>
#include<vector>
using namespace std;
int main(){

    vector<int>v;
    v.push_back(12);
    v.push_back(13);
    v.push_back(14);
    v.push_back(15);
    v.push_back(16);

    ///FIRST ELEMENT
    cout<<v[0]<<endl;
    cout<<v.front()<<endl;


    ///last ELEMENT
    cout<<v[v.size()-1]<<endl;
    cout<<v.back()<<endl;



    return 0;
}