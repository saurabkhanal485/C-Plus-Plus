#include <iostream>
using namespace std;

class Base {
private:
    int pvt = 7;

protected:
    int prot = 8;

public:
    int pub = 9;

    
    int getPVT() {
         return pvt;
        }
};

class PrivateDerived : private Base {
public:
    
    int getProt() {
         return prot;
         }

    
    int getPub() { 
        return pub;
     }
      
      
      int demo_getPVT() {
        return getPVT(); 
    }
};

int main()
{
    PrivateDerived object1;
    cout << "Private = " << object1.demo_getPVT() << endl;
    cout << "Protected = " << object1.getProt() << endl;
    cout << "Public = " << object1.getPub() << endl;
    return 0;
}