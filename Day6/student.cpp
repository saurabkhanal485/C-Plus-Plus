
/*
     Write a student class and use it in your program. Store the data of 10 students and display
 the sorted data according to their roll numbers, dates of birth, and total marks
*/

#include <iostream>
#include <string>
using namespace std;
class Student {
    public:
    int rollNo;
    string DOB;
    int total;

    void setRollNo(int r){
        rollNo = r ;
    }

    void setDOB(string dob){
        DOB = dob;
    }

    void setTotal(int tot){
        total = tot;
    }

    int getRollNo(){
        return rollNo;
    }

    string getDOB(){
        return DOB;
    }

    int getTotal(){
        return total;
    }


};
int main(){

    Student s1[10];
    int i, r, tot;
    string dob;

    for (i=0; i<3; i++) {
        cout << "Enter Detail of "<< i+1 << " Student" << endl;

        cout << "Enter " << i+1 << " Student Roll No : ";
        cin >> r;
        s1[i].setRollNo(r);

        cout << "Enter " << i+1 << " Student DOB: ";
        cin >> dob;
        s1[i].setDOB(dob);

        cout << "Enter " << i+1 << " Student total : ";
        cin >> tot;
        s1[i].setTotal(tot);
        cout << endl;
    }

    cout << "The Details of the three student is as follows: "<< endl;

    for (i=0; i<3; i++) {
        cout << i + 1 << " Student Detail is : " << endl;
        cout << i + 1 << " Student roll no is : " <<  s1[i].getRollNo() << endl;
        cout << i + 1 << " Student DOB is : " << s1[i].getDOB() << endl;
        cout << i + 1 << " Student Total is : " <<  s1[i].getTotal() << endl;
        cout << endl;
    }

    return 0;
}