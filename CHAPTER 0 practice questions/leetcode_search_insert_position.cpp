// search insert position of a number 

#include <iostream>
using namespace std;

int main() {
    int arr[8]={1,4,6,8,10,14,16,18};
    int target=5;
    int low=0,high=7;
    int mid;
    int index=7;
    
    while(low<=high){
        mid=(high+low)/2;
        
        if(arr[mid]==target){
            index=mid;
            break;
        }
       else if(arr[mid]<target){
            low=mid+1;
        }   
       else{
             index=mid;
        high=mid-1;
}}
    cout<<index;
    
    return 0;
}