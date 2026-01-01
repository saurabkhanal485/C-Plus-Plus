#include <iostream>
using namespace std;
#define MAX(a,b) (a>b) ? a : b

int main(){
    int j, i;
    cout << " Enter two numbers : " ;
    cin >> i >> j;
    int k = MAX(i,j);
    cout << "Maxium of " << i << " and " << j << " is : " << k; 
    return 0;
}