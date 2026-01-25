 ///program for fibonacci array
 
 #include<iostream>
 using namespace std;
 int main(){
    int n;
    cout<<"enter the size of array:";
    cin>>n;
    int arr[n];

    arr[0]=0;
    arr[1]=1;
    arr[2]=1;
   
    for(int i=3;i<n;i++){
        arr[i]=arr[i-1]+arr[i-2];
    }

    for(int i=0;i<n;i++){
        cout<<arr[i]<<"  ";
    }

    return 0;

 }