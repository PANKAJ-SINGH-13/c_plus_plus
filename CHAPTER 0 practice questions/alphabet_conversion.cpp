/// convert a letter in lowercase to uppercase


#include<iostream>
using namespace std;

int main() {
    char c;
    cout << "Enter a letter in lowercase: ";
    cin >> c;

    if(c >= 'a' && c <= 'z') {
        char d = c - 32;
        cout << "Uppercase: " << d << endl;
    }
    
     else 
        cout << "Invalid input! Please enter a lowercase letter." << endl;
    
    return 0;
}
