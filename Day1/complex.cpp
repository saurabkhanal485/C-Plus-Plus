#include <iostream>
using namespace std;
class complex{
    int real, img;
    public :
    complex();
    complex (int, int);
    void display() const;
    void setReal(int);
    int getReal() const;
};
void complex::setReal(int r) {
    real = r;
}
int complex :: getReal() const {
    return real;
} 
complex::complex(){
    cout << "In default constructor \n";
    real =1;
    img=2;
}
complex :: complex(int r, int i) {
    cout << " In parameter constructor \n";
    real =r;
    img=i;
}
void complex :: display() const{
    cout <<"Complex number is " << real << "+" << img << "i" <<endl;
}
int main(){
    const complex c2(5,6);
    cout << "real part  " << c2.getReal();
    complex c3(1,2);
    c3.setReal(10);
    cout << "Real part  " << c3.getReal();
}