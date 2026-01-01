#include <iostream>
using namespace std;
int main(){
    double n, p,  power=1;
    cout << "Enter a Number: " ;
    cin >> n ;
    cout << "Enter the power of the number: ";
    cin >> p;
    for (int i=0; i< p; i++){
        power = power * n;
    }
    cout << "The power of the given number is :" << power;
    return 0;
}

