///search an element in the rotated array if you find the element return its address else return -1



#include<iostream>
using namespace std;
int main(){
    int n=7;
    int arr[7]={4,5,6,7,0,1,2};
    int ans=-1,start=0,end=n-1,mid;

    int x;
    cout<<"enter the number you are looking for: ";
    cin>>x;

    ///binary search

    while(start<=end){

        mid=(start+end)/2;

        if(arr[mid]==x){
            ans=mid;
            break;
        }

        else if(arr[mid]>=arr[0]){
            if(arr[start]<=x && arr[mid]>=x){
                end=mid-1;
            }
            else start=mid+1;
        }
        else {
            if(arr[mid]<=x && arr[end]>=x)
            start=mid+1;

            else end=mid-1;
        }
    }

    cout<<"the number is present at index "<<ans;
}