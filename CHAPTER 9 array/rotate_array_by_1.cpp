////rotate array by 1 place 
 ///program for fibonacci array
 
 #include<iostream>
using namespace std;

int main(){
    int n;
    cout << "Enter the size of array: ";
    cin >> n;
    int arr[n];

    for(int i = 0; i < n; i++){
       cout << "Element at index " << i << ": ";
       cin >> arr[i];
    }

    // Rotate array by 1 place to the right
    int last = arr[n-1];        // save last element
    for(int i = n-1; i > 0; i--){  
        arr[i] = arr[i-1];      // shift elements
    }
    arr[0] = last;              // put last element at first index

    cout << "\nRotated array: ";
    for(int i = 0; i < n; i++){
        cout << arr[i] << "  ";
    }

    return 0;
}
