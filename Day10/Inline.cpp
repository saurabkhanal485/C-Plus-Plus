#include <iostream>
using namespace std;


    inline int square(int x) {
	return x*x;
};
int main() {

	int res =square(5);
	cout << res <<endl;
    
	return 0;
}