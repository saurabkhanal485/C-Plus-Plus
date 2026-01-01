#include <iostream>
using namespace std;
int main()
{
    int a[7];

    cout << "Enter elements in the array :" << endl;
    for (int i=0; i< 7; i++) {
        cin >> *(a+i) ;
    }
    int max = *a;

    cout << "The elements of the array are:" << endl;
    for (int i=1; i<7; i++) {
        if (max < *(a+i)){
            max = *(a+i);
        }
       cout << *(a+i) <<endl;
    }

    cout << "Maximum element in the array is : " << max;




    return 0;
}