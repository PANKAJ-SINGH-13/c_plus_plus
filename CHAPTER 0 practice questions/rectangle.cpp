///user enters four lengths find that whether it can form a rectangle or not

#include <iostream>
using namespace std;

int main() {
    int a, b, c, d;
    cout << "Enter the values of a, b, c, d respectively: ";
    cin >> a >> b >> c >> d;

    if (a > 0 && b > 0 && c > 0 && d > 0 &&
        ((a == b && c == d) ||
         (a == c && b == d) ||
         (a == d && b == c))) {
        cout << "These can be sides of a rectangle";
    } else {
        cout << "These cannot be the sides of a rectangle";
    }

    return 0;
}
