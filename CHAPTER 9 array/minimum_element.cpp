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
    
    int minimum = arr[0];

    for (int i = 1; i < n; i++) {
    if (arr[i] < minimum) 
        minimum = arr[i];
   }
   
cout << minimum;

  


    return 0;
}