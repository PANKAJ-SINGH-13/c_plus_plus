#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"enter the size of array:";
    cin>>n;

    int arr[n];
    for(int i=0;i<n;i++){
        cout<<"enter the value at index "<<i<<":";
        cin>>arr[i];
   }

    int x;
    cout<<"enter the number you are looking for:";
    cin>>x;

    int i,found = 0;
     for (i = 0; i < n; i++) {
        if (arr[i] == x) {
            found = 1;
            break;
        }
    }

    if (found)
        cout<<x<<" found at index "<<i;
    else
        cout<<"not found in the array";




    return 0;
}





   