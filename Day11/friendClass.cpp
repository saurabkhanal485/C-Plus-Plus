#include <iostream>
 using namespace std;

class Demo1 {

    private : 
    int private_var;

    protected:
    int protected_var;

    public :
    Demo1() {
        private_var = 10;
        protected_var = 100;
    }
    friend class Demo2;
};

class Demo2 {
    public : 
    void display (Demo1& t) {
        cout << "The value of private variable is : " << t.private_var << endl;
        cout << "The value of protected variable is : " << t.protected_var << endl;
    }
};
 int main() {
    Demo1 d1;
    Demo2 d2;
    d2.display(d1);
    return 0;
 }