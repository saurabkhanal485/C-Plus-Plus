#include <iostream>
using namespace std;
class B ;
class A {
    private:
    int a; 
    public:
    void geta() {
        cout << "Enter value of a : " ;
        cin >> a;
  }
    friend void big (A& a, B& b);
};

class B {
    private:
    int b; 
    public:
    void getb() {
        cout << "Enter value of b : " ;
        cin >> b;
        }
    friend void big(A& a, B& b);
};


void big(A& a, B& b){
    if (a.a > b.b) {
        cout << "A is greater than B. " << endl;
    }
    else {
        cout << "B is greater than A. " << endl;
    }
}

int main() 
{
    A aObj;
    B bObj;
    aObj.geta();
    bObj.getb();
    big(aObj, bObj);

    return 0;
}
