#include<iostream>
using namespace std;
void swap(int &a, int &b ){
    int c=a;
    a=b;
    b=c;
}
int main(){
    int a=10;
    int b=14;
    swap(a,b);
    cout<<a<<endl;
    cout<<b;


    return 0;
}


/*
WHITHOUT A THIRD VARIABLE 
#include<iostream>
using namespace std;

void swap(int &a, int &b) {
    a = a + b; // Step 1
    b = a - b; // Step 2: (a + b) - b = a
    a = a - b; // Step 3: (a + b) - a = b
}

int main() {
    int a = 10, b = 14;

    swap(a, b);

    cout << "a = " << a << endl; // 14
    cout << "b = " << b << endl; // 10

    return 0;
}


*/