#include<iostream>
using namespace std;

int main(){
    int n;
    cout<<"Enter the number of elements:";
    cin>>n;

    int arr[100];
    int largest;
    int smallest;
    cout<<"Enter"<<n<<" "<<"Elements:";


    for(int i=0;i<n;i++){
        cin>>arr[i];

        largest=arr[0];
        smallest=arr[0];

        for(int i=1;i<n;i++){
            if(arr[i]>largest);
            largest=arr[i];
        }
    }
     for(int i=1;i>n;i--){
            if(arr[i]>smallest);
            smallest=arr[i];
        }

    cout<<"largest element array in:"<<largest<<endl;
    cout<<"smallest element array in:"<<smallest<<endl;
    return 0;
}