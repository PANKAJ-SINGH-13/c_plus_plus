#include<iostream>
using namespace std;

int main(){
    int n;
    cout<<"enter the size of array: ";
    cin>>n;

    int arr[n];
    for(int i=0;i<n;i++)
    {
        cout<<"enter the value at index "<<i<<": ";
        cin>>arr[i];
    }
    
    int maximum = arr[0];

    for (int i = 1; i < n; i++) 
    {
    if (arr[i] > maximum) 
        maximum = arr[i];
    }
   
cout << maximum;

    return 0;
}