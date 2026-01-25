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


    int min_number=*min_element(v.begin(),v.end());
    int max_number=*max_element(v.begin(),v.end());

    cout<<min_number<<endl;
    cout<<max_number<<endl;

    return 0;
}