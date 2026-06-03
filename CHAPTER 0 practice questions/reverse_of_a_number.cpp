/// to find the reverse of a number 

#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "enter a number: ";
    cin >> n;
    int remainder=0,reverse=0;
    
    cout<<"the number is:"<<n<<endl;
    int p=n;

    if(n==0){
        cout<<"the reverse of the number is:0";
        return 0;
    }
    
    if(n<0)
    n=-n;


    while(n>0){
        remainder=n%10;
        n=n/10;
        reverse=reverse*10+remainder;
    }

      if(p>0){
        cout<<"the reverse number is:"<<reverse<<endl;
      }
      else{
        cout<<"the reverse number is:"<<-reverse<<endl;
      }

      return 0;

}      

