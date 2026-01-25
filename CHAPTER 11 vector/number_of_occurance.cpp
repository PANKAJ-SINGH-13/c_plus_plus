///count the number of occurance 23 in the vector 
 
 #include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

int main(){
    vector<int>v;
    v.push_back(23);
    v.push_back(22);
    v.push_back(12);
    v.push_back(23);
    v.push_back(11);
    v.push_back(23);
    v.push_back(56);
    v.push_back(12);
    v.push_back(12);
    v.push_back(12);


    for(int i=0;i<v.size();i++){
        cout<<v[i]<<" ";
    }
    cout<<endl;

    int occurance=count(v.begin(),v.end(),23);
    cout<<"23 has occured "<<occurance<< " times";

    cout<<endl;

    int occurance1=count(v.begin(),v.end(),12);
    cout<<"12 has occured "<<occurance1<< " times";



    return 0;
}