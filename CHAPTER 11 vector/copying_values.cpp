#include<iostream>
#include<vector>
using namespace std;
int main(){

    vector<int>v1;
    v1.push_back(12);
    v1.push_back(13);
    v1.push_back(14);
    v1.push_back(15);
    v1.push_back(16);

    vector<int>v2;

    //COPYING VALUES OF V1 TO V2
    v2=v1;

    ///method 1 for printing

    for(int i=0;i<v2.size();i++){
        cout<<v2[i]<<" ";
    }

    ///method 2 for printing
    for(auto i:  v1)
    cout<<i<<" ";

    



    return 0;
}