#include<iostream>
using namespace std;
int main(){
    int passing_marks;
    int final_marks;

    cout<<"enter your final marks: ";
    cin>>final_marks;

    cout<<"enter passing marks: ";
    cin>>passing_marks;

    if(final_marks>=passing_marks){
        cout<<"you have passed the exam";
    }
    else{
        cout<<"sorry you have failed the exam";
    }

    return 0;
}