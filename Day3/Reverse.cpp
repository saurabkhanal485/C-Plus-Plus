#include<iostream>
using namespace std;

int main(){
    int n;

    cout<<"Enter Number Elements:";
    cin>>n;

    int arr[100];
    cout<<"Enter"<<n<<"Elements"<<endl;


    for(int i=0;i<n;i++){
        cin>>arr[i];
    }

   
    for(int i=n-1;i>=0;i--){
        cout<<arr[i]<<" ";
        
    }
    cout<<endl;
    return 0;
}