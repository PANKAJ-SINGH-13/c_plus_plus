///find the Kth missing positive integer missing in the given array 



#include<iostream>
using namespace std;
int main(){
    int n=7;
    int arr[7]={2,3,4,7,11,12,13};
    int ans=-1,start=0,end=n-1,mid;

    int K;
    cout<<"enter the value of K: ";
    cin>>K;

    ///binary search

    while(start<=end){

        mid=(start+end)/2;

        if(arr[mid]-mid-1>=K){
            ans=mid;
            end=mid-1;
        }

        else {
            start=mid+1;
        }
    }

    cout << "The number is " << start + K;
}