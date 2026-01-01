#include <iostream>
#include <stdlib.h>
using namespace std;
int main(){
    int n, *ptr, i;
    cout << "Enter the size of the array : " ;
    cin >> n;
    ptr = (int *) malloc (n * sizeof(int));


    cout << "Enter elements of the array : " ;
    cout << endl;

    for (i=0; i< n ; i++) {
        cin >> ptr[i];
    }


    cout << "The Elements of the arrays is : " << endl;

    for (i=0; i< n ; i++) {
        cout << ptr[i] << endl;
    }


    return 0;
}