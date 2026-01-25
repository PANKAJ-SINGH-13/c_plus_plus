#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter the value of n: ";
    cin >> n;

    int p;
    cout<<"enter the power you want to raise: ";
    cin>>p;

    int product=1;


    for (int i = 1; i <= p; i++){
        product=product*n;
    }
   
    return 0;
}
