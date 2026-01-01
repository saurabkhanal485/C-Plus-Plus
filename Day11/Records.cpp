#include <iostream>
#include <vector>
#include <fstream>
using namespace std;


class Student {
    public :
    int rollNo;
    string name;
    int marks[3];

    Student(int id, string n, int m[3])
    {
        int i=0;
        for (i=0; i<3; i++){
            if (m[i] > 100 || m[i]< 0) {
                throw invalid_argument ( " Invalid marks provided ...");
            }
            marks[i] = m[i];
        }
        rollNo = id;
        name = n; 
    }
    int getRollNo () {
        return rollNo;
    }

    string getName() {
        return name;
    }

    int getTotal(){
        int sum=0;
        for (int i=0; i<3; i++){
            sum += marks[i];
        }
        return sum;
    }

    float getAvg() {
        return getTotal() / 3.0f;
    }

    /* 
        Overload ++ to increment marks (e.g., bonus marks)

Overload > to compare students based on average marks
    */
    Student& operator++() {
        for (int i=0; i <3; i++) {
            if (marks[i] <100) {
                marks[i] ++ ;
            }
        }
        return *this;
    }

    bool operator> (Student& other) {
        return this->getAvg() > other.getAvg();

    }
    void display (){
        cout << "Roll No:  " << rollNo << endl << " Name:  " << name << endl << "Marks:  " << endl;
        for (int i=0; i<3; i++ ){
            cout << marks[i] << " \t";
        }  
    }

    void setMarks(int m[3]){
        for (int i=0; i<3; i++){
            if (m[i] > 100 || m[i] < 0){
                throw invalid_argument ( "Invalid marks! ");
            }
            marks[i]=m[i];
        }
    }
};

class GradeBook {
    private : 
    vector <Student> students;

    public :

    void addStudent (Student& s){
        duplicateRoll(s.getRollNo());
        students.push_back(s);
    }

    void displayAll () {
        if (students.empty()){
            throw invalid_argument ("Students List is empty!!");
            return;
        }

        for (auto& student : students) {
            student.display();
            cout << endl;
        }
    }

    //Write to file 

    void createFile(string filename) {
        ofstream myFile(filename);

       if(!myFile){
        cout << "Error writing to the file.." << endl;
        return;
       }

      for (const auto& student: students ) {
        myFile << "Roll No: \t" << student.rollNo << endl << "Name : \t" << student.name << endl;
        for (int i=0; i< 3; i++) {
            myFile << " Marks : \t" << student.marks[i] << endl;
        }
      }
      myFile.close();
    } 

    
    void displayFile(string filename) {
        ifstream myFile(filename);

        if (!myFile) {
            cout << "Error Reading the file !!!";
            return;
        }
        string line;
        while(getline(myFile, line)){
            cout << line << endl;
        }
        myFile.close();
    }

    
    Student* findByRollNo ( int rollNo) {
        if (students.empty()){
            cout << "The List is empty!";
            return 0;
        }
        for (auto& student : students){
            if (student.getRollNo() == rollNo) {
                
                return &student;
            }
        }
        cout << rollNo << " Not Found " << endl;
         return nullptr;
    }

    void duplicateRoll ( int rollNo) {
        for (auto& student : students){
            if (student.getRollNo() == rollNo) {
                throw invalid_argument ("Duplicate roll No found.");
                return;
            }
        }
    }
    void updateMarks(int rollNo, int newMarks[3]){
        Student* student = findByRollNo(rollNo);

        if (student) {
            student->setMarks(newMarks);
            cout << " Marks updated for Roll no: " << rollNo <<endl; 

        }
        else {
            throw "student not found ";
        }

    }
    

};
int main()
{

    GradeBook g1;
    int m1[3] = {85, 90, 78 };
    int m2[3] = {92, 88, 79};
    int m3[3] = {75, 80, 85};
    Student s1(1, "Alice", m1 );
    Student s2(2, "Bob",m2);
    Student s3(3, "Charlie", m3);
    ++s1;
    ++s2;

    cout << "After Bonus marks : " << endl;

    s1.display();
    s2.display();

    if (s1 > s2) {
        cout << s1.getName() << " has higher Averagee than " << s2.getName() << endl ;
    }
    else{
        cout << s2.getName() << " has higher Average than " << s1.getName() << endl;
    }

    g1.addStudent(s1);
     g1.addStudent(s2);
      g1.addStudent(s3);

    g1.displayAll();
    g1.findByRollNo(7);

    g1.findByRollNo(2);


    int newRoll , newMarks[3];
    cout << " Enter Roll no to update marks :" ;
    cin >> newRoll ;
     if (g1.findByRollNo(newRoll)) {
    cout << "Enter the new marks :"; 
    for (int i=0; i<3 ; i++) {
        cin >> newMarks[i];
    }
    try {
    g1.updateMarks(newRoll, newMarks);
    }
    catch(const exception& e) {
        cout << "Error "<< e.what() << endl; 
    }
}

    g1.displayAll();
    g1.createFile("Gradebook.txt");
    return 0;
}