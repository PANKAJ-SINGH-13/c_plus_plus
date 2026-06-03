/*
to find first and last occurance of a number.
take input from users and array must be sorted.
*/
#include<iostream>
using namespace std;

int main(){
    int n;
    cout<<"enter the size of array: ";
    cin>>n;

    int arr[n];
    for(int i=0;i<n;i++){
        cout<<"enter element at index "<<i<<" :";
        cin>>arr[i];
    }
    cout<<endl;

     for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }
    cout<<endl;


    int target;
    cout<<"enter the number you want to find in the array: "<<endl;
    cin>>target;

    int mid,low=0,high=n-1,first=-1,last=-1;

    while(low<=high){
       mid = low + (high - low) / 2;

        if(arr[mid]==target){
            first=mid;
            high=mid-1;
        }

        else if(arr[mid]<target){
            low=mid+1;
        }

        else{
            high=mid-1;
        }
    }
    low=0,high=n-1;
        while(low<=high){
       mid = low + (high - low) / 2;

        if(arr[mid]==target){
            last=mid;
            low=mid+1;
        }

        else if(arr[mid]<target){
            low=mid+1;
        }

        else{
            high=mid-1;
        }


    }
    cout<<"first occurance is:"<<first<<endl;
    cout<<"last occurance is:"<<last<<endl;
    return 0;
}