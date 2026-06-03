////trailing zeros in factorial of a number

#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter a number: ";
    cin >> n;

    if(n < 0) {
        cout << "Invalid input!" << endl;
        return 0;
    }

    int count = 0;
    for(int i = 5; n / i >= 1; i *= 5) {
        count += n / i;
    }

    cout << "Number of trailing zeros in " << n << "! is: " << count << endl;

    return 0;
}

/*
Idea:

A trailing zero comes from a factor of 10 in the factorial.

10 = 2 × 5

Factorials have plenty of 2s, so the number of trailing zeros = number of 5s in the factorial.

How it Works

Example: n = 100

100 ÷ 5 = 20 → 20 fives

100 ÷ 25 = 4 → 4 extra fives from multiples of 25

100 ÷ 125 = 0 → stop

Total trailing zeros = 20 + 4 = 24

✅ So 100! has 24 trailing zeros.


*/