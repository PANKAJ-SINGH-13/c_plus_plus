/*
enter the value of n: 5
* * * * * * * * * * 
* * * *     * * * *
* * *         * * *
* *             * *
*                 *
*                 *
* *             * *
* * *         * * * 
* * * *     * * * *
* * * * * * * * * *

*/
#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "enter the value of n: ";
    cin >> n;

    for (int i = n; i >= 1; i--) {

        // Left stars
        for (int s = 1; s <= i; s++)
            cout << "* ";

        // Middle spaces
        for (int sp = 1; sp <= 2*(n - i); sp++)
            cout << "  ";

        // Right stars
        for (int s = 1; s <= i; s++)
            cout << "* ";

        cout << endl;
    }
     for (int i = 1; i <= n; i++) {

        // Left stars
        for (int s = 1; s <= i; s++)
            cout << "* ";

        // Middle spaces
        for (int sp = 1; sp <= 2*(n - i); sp++)
            cout << "  ";

        // Right stars
        for (int s = 1; s <= i; s++)
            cout << "* ";

        cout << endl;
    }

    return 0;
}
