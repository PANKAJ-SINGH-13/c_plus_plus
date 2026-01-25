/// convert a letter in lowercase to uppercase USING FUNCTIONS


#include<iostream>
using namespace std;

void letters(char c){
     if(c >= 'a' && c <= 'z') {
        char d = c - 32;
        cout << "Uppercase: " << d << endl;
    }
    
     else 
        cout << "Invalid input! Please enter a lowercase letter." << endl;
}

int main() {
    char c;
    cout << "Enter a letter in lowercase: ";
    cin >> c;

   letters(c);   
    return 0;
}
