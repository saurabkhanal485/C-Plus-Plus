#include<iostream>
using namespace std;
class employee{
    
    public:
    virtual void show(){

    }
};
int main(){
   employee e1;
   cout<<sizeof(e1);
}