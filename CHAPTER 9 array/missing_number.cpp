/*QUESTION

An array has n elements and the numbers it can take are 1,2,3..... in this sequence only and no number can be repeated.
the user by mistake skipped a number so you have to find which is that number and its index.
*/



//// METHOD 1 INDEX METHOD: best for sorted array 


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

    int missing =0;

    for(int i=0;i<n;i++){
        if(arr[i]!=i+1){
        cout<<"At index "<<i<<" ,"<<i+1<<" is missing";
        missing++;
        break;
        }
    }
    if(missing==0)
    cout<<"no number is missing";

    return 0;
}



////METHOD 2 SUM METHOD: best for unsorted array (INTERVIEW METHOD).

#include<iostream>
using namespace std;

int main(){
    int n;
    cout << "enter the size of array: ";
    cin >> n;                                                                                                                                             

    int arr[n];
    int actual_sum = 0;

    for(int i = 0; i < n; i++){
        cout << "enter the value at index " << i << ": ";
        cin >> arr[i];
        actual_sum += arr[i];
    }

    int expected_sum = (n + 1) * (n + 2) / 2;
    int missing = expected_sum - actual_sum;

    cout << "Missing number is " << missing 
         << " at index " << missing - 1;             /////VAID IF ARRAY IS SORTED

    return 0;
}
