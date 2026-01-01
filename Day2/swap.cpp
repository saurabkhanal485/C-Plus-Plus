#include <iostream>
using namespace std;
void swap (int*, int*);
int main(){

    int a, b;
    
    cout << "Enter the value of a: ";
    cin >> a;
    cout << "Enter the value of b: ";
    cin >> b;
    cout << "before calling swap()"<<endl;
    cout << " value of a is : " << a << " b is : " << b <<endl;
    swap(&a,&b);
    return 0;
}

    
void swap(int *p, int*q){
    int temp;
    temp=*p;
    *p=*q;
    *q=temp;
    cout<<"after swapping"<<endl;
    cout<<"value of a is: "<< *p << " b is : "<<  *q; 
}
    