#include <iostream>
using namespace std;
int main()
{
	int a[3][3] , i, j;
	cout << "Enter the elements in the array:" << endl;
	
	for (i=0; i<3; i++){
		for (j=0; j<3; j++){
			cin >> * ( *(a+i) + j );
			
		}
	}
	cout << "The elements in the array :" << endl ;

	for (i =0 ; i <3; i ++) {
		for (j=0 ; j< 3; j++ )
		{
			cout << a[i][j] << "\t" ;
		}
		cout << endl;
	} 
	cout << "The memory address of first four element is :" << endl;
	cout << *(a+0) + 0 << "\t" << *(a+0) + 1 << "\t" << *(a+0) + 2 << "\t"<< *(a+1) + 0 <<endl;
	
	cout << "The first four elements of the array are:" <<endl;
	
	cout << *(*(a+0) +0) <<  "\t" <<  *(*(a+0) +1) << "\t" << *(*(a+0) +2) << "\t" << * (*(a+1) + 0) << endl;
	return 0; 
}
