#include <iostream>
#include <cmath>
using namespace std;
int main(){
    double principal = 5000, time = 5, rate=8;
    double CI= principal * (pow((1 + rate / 100), time)) - principal;

    cout << "Compound interest is: " << CI << endl;


    return 0;
}