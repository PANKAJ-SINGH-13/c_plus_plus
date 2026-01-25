#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"Enter the size of array: ";
    cin>>n;

    int arr[n];

    for(int i=0;i<n;i++){
        cout<<"Enter the value at index "<<i<<" :";
        cin>>arr[i];
    }
    cout<<endl;
    cout<<"Before sorting"<<endl;
    for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }


    for(int i=0;i<n;i++){
        int maxindex=i;
        for(int j=i+1;j<n;j++){
            if(arr[j]>arr[maxindex])
                maxindex=j;
        }
        int temp=arr[i];
        arr[i]=arr[maxindex];
        arr[maxindex]=temp;

    }
    cout<<endl;
     cout<<"After sorting"<<endl;
    
    for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }

    

    return 0;
}