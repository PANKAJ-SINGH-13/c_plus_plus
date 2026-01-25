///ARMSTRONG NUMBER using functions



#include<iostream>
using namespace std;
void ARM(int n){
    int b = n;
    int count = 0;

    // Count number of digits
    while(n > 0) {
        n = n / 10;
        count++;
    }
    int sm = 0;
    
    n=b;  /// again assigning the initial value to n

    while(b != 0) {
        int remain = b % 10;
        int product = 1;

        // raise digit to power of count
        for(int i = 1; i <= count; i++) {
            product *= remain;
        }

        sm += product;
        b = b / 10;
    }

    // check Armstrong
    if(sm == n )
        cout << n << " is an Armstrong number." << endl;
    else
        cout << n << " is not an Armstrong number." << endl;


    
}
int main() {
    int n;
    cout << "Enter a number: ";
    cin >> n;

    ARM(n);

return 0;
}






