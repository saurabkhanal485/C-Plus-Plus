#include <iostream>
using namespace std;


int fibonacci(int n, int prev2, int prev1) {
  
    
    if (n == 0) {
        return prev2;
    }
  
    
    if (n == 1) {
        return prev1;
    }
    
    
    return fibonacci(n - 1, prev1, prev2 + prev1);
}

int fib(int n) {

  	
    return fibonacci(n, 0, 1);
}

int main() {
    int n = 5;

    
    cout << fib(n);
    return 0;
}