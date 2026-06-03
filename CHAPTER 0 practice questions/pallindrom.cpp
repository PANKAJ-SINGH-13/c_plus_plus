/// to find whether a number is pallindrom or not
#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "enter a number: ";
    cin >> n;

    int remainder = 0, reverse = 0;
    int p = n;   // store original number

    if (n < 0) {
        cout << "it is not a palindrome.";
        return 0;
    }

    if (n == 0) {
        cout << "the number is a palindrome.";
        return 0;
    }

    while (n > 0) {
        remainder = n % 10;
        n = n / 10;
        reverse = reverse * 10 + remainder;
    }

    if (p == reverse)
        cout << "it is a palindrome.";
    else
        cout << "it is not a palindrome.";

    return 0;
}
