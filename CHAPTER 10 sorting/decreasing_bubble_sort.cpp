#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"enter the size of array:";
    cin>>n;

    int arr[n];

    for(int i=0;i<n;i++){
        cout<<"enter the element at index "<<i<<" :";
        cin>>arr[i];
    }

    cout<<endl;
    cout<<"Before sorting"<<endl;
    for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }

    for(int i=0;i<n-1;i++){
    for(int j=0;j<n-1-i;j++){
        if(arr[j]<arr[j+1]){
        swap(arr[j],arr[j+1]);

    }}}

    cout<<endl;
    cout<<"After sorting"<<endl;
    for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }

    return 0;
}