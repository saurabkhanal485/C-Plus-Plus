#include<iostream>
using namespace std;

#define SQUARE(x) (x*x);


int main(){
    int n=8;
    int result= SQUARE(n);

    cout<<"square of: "<<result;
    return 0;
}