#include <iostream>
using namespace std;

int main() {
    int n; // nth position
    cout << "Enter the value of n: ";
    cin >> n;

    if (n == 1 || n == 2) {
        cout << "The nth term is: 1";
        return 0;
    }

    int n1 = 1, n2 = 1;
    int nthTerm;

    for (int i = 3; i <= n; i++) {
        nthTerm = n1 + n2; // calculate current term
        n1 = n2;           // shift previous terms
        n2 = nthTerm;
    }

    cout << "The nth term is: " << nthTerm;

    return 0;
}
