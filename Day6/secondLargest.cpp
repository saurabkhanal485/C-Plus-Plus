#include <iostream>
using namespace std;
int main() {
    int a[6] ; 
    int temp, n, i;
    cout <<"Enter the size of array:";
    cin >> n;

    cout << "Enter the elements of the array: "<< endl;

    for (i=0; i<n; i++){
        cin >> a[i];
    }

    cout << endl;
    while (n!=0){
    for (i =0 ; i<6; i++ ) {
        
        if (a[i+1] > a[i] ) {
            temp = a[i+1];
            a[i+1] = a[i];
            a[i]=  temp;

        }
    }
        n--;
}
 
    cout << "Second largest element is : " << a[1];
    
    return 0;
}