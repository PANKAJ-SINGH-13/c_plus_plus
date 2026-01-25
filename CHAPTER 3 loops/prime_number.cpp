#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter the value of n: ";
    cin >> n;

    int count = 0;

    if (n <= 1) {
        cout << "you entered a non prime number";
        return 0;
    }

    for (int i = 1; i <= n; i++) {
        if (n % i == 0)
            count++;
    }

    if (count == 2) {
        cout << "you entered a prime number";
    } else {
        cout << "you entered a non prime number";
    }

    return 0;
}
