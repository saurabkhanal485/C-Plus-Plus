#include<iostream>
#include<string.h>
using namespace std;
class student{
    int rollno;
    char name[15];
    public:
    student()
    {
        rollno = 101;
        strcpy(name,"Saurabh");
    }
    student(int i,char* ptr){
        rollno = i;
        strcpy(name, ptr);
    }
    void display(){
        cout<<"rollno is"<<rollno<<endl;
        cout<<"name is"<<name<<endl;
    }
};

int main(){
    student s1;
    s1.display();
    student s2(102, "rohit");
    s2.display();
    return 0;
}