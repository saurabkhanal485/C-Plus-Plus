
#include <iostream>
using namespace std;

class Base {
private:
    int pvt = 4;

protected:
    int prot = 5;

public:
    int pub = 6;

    
    int getPVT() {
         return pvt;
        }
};

class ProtectedDerived : protected Base {
public:
    
    int getProt() {
         return prot;
         }

    
    int getPub() { 
        return pub;
     }
      
      
      int demo_getPVT() {
        return Base::getPVT(); 
    }
};


int main()
{
    ProtectedDerived object1;
    cout << "Private = " << object1.demo_getPVT() << endl;
    cout << "Protected = " << object1.getProt() << endl;
    cout << "Public = " << object1.getPub() << endl;
    return 0;
}