/// the person to first reach the number wins
/// both trhe players play to win
/// form the multiple of 4 to win
//if the number is multiple of 4 tell the opponent to start
//if the number is not multiple of 4 you start first
//if the number is  multiple of 4 and you start first then you loose the game 



////in the code given below you start the game first

#include<iostream>
using namespace std;
int main(){

    int n;
    cout<<"enter the number: ";
    cin>>n;

    if(n%4!=0)
    cout<<"you are the winner";

    else
    cout<<"you lost the game";

    return 0;

}