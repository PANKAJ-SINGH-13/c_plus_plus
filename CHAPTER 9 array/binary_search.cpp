#include<iostream>
using namespace std;

int main(){
    int n;
    cout<<"enter the size of array: ";
    cin>>n;

    int arr[n];
    for(int i=0;i<n;i++){
        cout<<"enter the value at index "<<i<<": ";
        cin>>arr[i];
    }

    int x;
    cout<<"enter the number you want to find:";
    cin>>x;
    cout<<endl;

    int high,low,found,mid;
    low=0;
    high=n-1;
   
    found=0;

    while (low<=high)
    {
         int mid = (low + high) / 2;

        if(x==arr[mid]){
            cout<<"the number is found at index "<<mid;
            found++;
            break;
        }

        else if(x>arr[mid]){
            low=mid+1;
        }
        else
        high=mid-1;
    }

    if(found==0){
        cout<<"The number is not in the array";

    }
    

   

    return 0;
}