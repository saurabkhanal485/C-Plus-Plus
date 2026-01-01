#include <iostream>
using namespace std;
int main(){
    int n, i, count=0;
    cout<<"enter a no to check whether no is prime or not:";

    cin>>n;

    for(i=1;i<=n;i++){
        if(n%i==0){
            count++;
        }
    }
    if(count==2){
        cout<<"is a prime no"<<n<<endl;

    }else{
        cout<<"is not prime number"<<n<<endl;
    }
    return 0;
}