#include <iostream>
using namespace std;
int main(){
    int row, col, i, j;

    cout << "Enter the number of rows: ";
    cin >> row ;

    cout << "Enter the number of columns: ";
    cin >> col ;

    int a[row][col];
    int b[row][col];
    int c[row][col];

    cout << "Enter the elements of the first array: " << endl;

    for (i=0; i<row; i++){
        for (j=0; j<col; j++){
            cin >> *(*(a+i) + j);
        }
    }

        cout << "Enter the elements of the Second array: " << endl;

    for (i=0; i<row; i++){
        for (j=0; j<col; j++){
            cin >> *(*(b+i) + j);
        }
    }


    cout<< "The addition of the matrix is: " << endl;


    for (i=0; i<row; i++){
        for (j=0; j<col; j++) {
            *(*(c+i) + j)= *(*(a+i) + j) + *(*(b+i) + j); 
        }
    }
    for (i=0; i<row; i++){
        for (j=0; j<col; j++){
            cout << *(*(c+i) + j) << "\t";
        }
        cout << endl;
    }
    return 0;
}