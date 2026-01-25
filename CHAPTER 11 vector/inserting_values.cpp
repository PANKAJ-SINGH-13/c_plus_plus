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

  
for(int i=0;i<v.size();i++)
cout<<v[i]<<"  ";

cout<<endl;

  v.insert(v.begin()+2,99);
   
for(int i=0;i<v.size();i++)
cout<<v[i]<<"  ";

    return 0;
}