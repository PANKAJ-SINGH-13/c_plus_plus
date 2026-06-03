/*
user enters a number and you need to find whether it comes in power of two or not
return 1 if it comes else return 0;

*/

#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "enter a number: ";
    cin >> n;

    if (n <= 0) {
        cout << 0;
    } 
    
    else {
        while (n % 2 == 0) {
            n = n / 2;
        }

        if (n == 1)
            cout << 1;
        else
            cout << 0;
    }

    return 0;
}
