//Find square root of a number using binary search

#include<iostream>
using namespace std;
int main(){
   int x;
    cout<<"Enter a number you want to find squareroot of: ";
    cin>>x;

     int start=0,end=x,mid,ans=0;


    while(start<=end){
        mid=start+(end-start)/2;

        if(mid*mid==x){
            ans=mid;
            break;
        }
        else if(mid*mid>x)
        end=mid-1;

        else{
        ans=mid;
        start=mid+1;}
    }
    cout<<"the square root of the number is "<<ans;


    return 0;
}


/*
IMPORTANT POINTS
the above code causes overflow for large numbers so we use the following methods
1. Using mid <= x / mid instead of mid * mid
2. long long int
*/