#include <iostream>
#include <stdlib.h>
using namespace std;

class A {
    int a;
    public:
    A(){
        cout << "Constructor class called : " << endl;
    }

    ~A() {
        cout << "Destructor class called : " << endl;
    }
};
int main()
{
    A* a = new A();

    cout << "Object Created using new operator. " << endl;
    
    delete(a);
    
    A* b = (A*) malloc (sizeof(A));

    cout << "Object Created using malloc() Operator" << endl;


    free(b);


    return 0;
}