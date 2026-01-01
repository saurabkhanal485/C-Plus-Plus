#include <iostream>
using namespace std;
int main()
{
    int n, i, fact=1;
    cout << "Enter a Number: " ;
    cin >> n;

    for (i=n ; i>0 ; i--){
        fact= fact * i;
    }
    cout << "The factorial of given number " << n << " is : "<<fact;
    return 0;
}