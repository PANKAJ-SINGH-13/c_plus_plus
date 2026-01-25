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


    ////REMOVING ALL VALUES OF THE VECTOR
v.clear();
   
 cout<<"size:"<<v.size()<<endl;
    cout<<"capacity:"<<v.capacity()<<endl;




    return 0;
}