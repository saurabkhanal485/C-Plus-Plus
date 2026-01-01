#include<iostream>
#include<string.h>
using namespace std;

class string1{
    int len;
    char* ptr;
    char* sptr;

    public:
    string1(){
        len = 1;
        ptr = new char;
        *ptr ='A';
    }
     void display() {
    cout<<"length is"<<len<<endl;
    cout<<"character is"<<ptr<<endl;

}
string1(const char* sptr){
     len=strlen(sptr);
     ptr=new char[len+1];
     strcpy(ptr,sptr);
}
};



int main(){
    string1 s1;
    s1.display();
    string1 s2("Saurabh");
    s2.display();
    return 0;
}



