#include<iostream>
#include<vector>
#include <algorithm>
using namespace std;
int main()
{
vector<int>v;
v.push_back(45);
v.push_back(54);
v.push_back(22);
v.push_back(12);
v.push_back(2);
v.push_back(56);

for(int i=0;i<v.size();i++)
cout<<v[i]<<"  ";

cout<<endl;

///SORT IN INCREASING ORDER
    
sort(v.begin(),v.end());
for(int i=0;i<v.size();i++)
cout<<v[i]<<"  ";

cout<<endl;

///SORT IN DECREASING ORDER
    
sort(v.begin(),v.end(),greater<int>());
for(int i=0;i<v.size();i++)
cout<<v[i]<<"  ";


cout<<endl;

///SORT IN DECREASING ORDER
    
sort(v.rbegin(),v.rend());
for(int i=0;i<v.size();i++)
cout<<v[i]<<"  ";


return 0;
} 