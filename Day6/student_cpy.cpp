#include <iostream>
#include <string>

using namespace std;

const int NUM_STUDENTS = 10;

class Student {
public:
    int rollNo;
    string DOB;
    int total;

    void setRollNo(int r) {
        rollNo = r;
    }

    void setDOB(string dob) {
        DOB = dob;
    }

    void setTotal(int tot) {
        total = tot;
    }

    int getRollNo() {
        return rollNo;
    }

    string getDOB() {
        return DOB;
    }

    int getTotal() {
        return total;
    }
};

void displayStudents(Student students[]) {
    cout << "------------------------------------------" << endl;
    for (int i = 0; i < NUM_STUDENTS; ++i) {
        cout << "Student " << i + 1 << " Details:" << endl;
        cout << "Roll No: " << students[i].getRollNo() << endl;
        cout << "DOB: " << students[i].getDOB() << endl;
        cout << "Total Marks: " << students[i].getTotal() << endl;
        cout << endl;
    }
    cout << "------------------------------------------" << endl;
}


void swapStudents(Student& a, Student& b) {
    Student temp = a;
    a = b;
    b = temp;
}

void sortByRollNo(Student students[]) {
    for (int i = 0; i < NUM_STUDENTS - 1; ++i) {
        for (int j = 0; j < NUM_STUDENTS - i - 1; ++j) {
            if (students[j].getRollNo() > students[j + 1].getRollNo()) {
                swapStudents(students[j], students[j + 1]);
            }
        }
    }
}


void sortByDOB(Student students[]) {
    for (int i = 0; i < NUM_STUDENTS - 1; ++i) {
        for (int j = 0; j < NUM_STUDENTS - i - 1; ++j) {
            if (students[j].getDOB() > students[j + 1].getDOB()) {
                swapStudents(students[j], students[j + 1]);
            }
        }
    }
}


void sortByTotalMarks(Student students[]) {
    for (int i = 0; i < NUM_STUDENTS - 1; ++i) {
        for (int j = 0; j < NUM_STUDENTS - i - 1; ++j) {
            if (students[j].getTotal() < students[j + 1].getTotal()) {
                swapStudents(students[j], students[j + 1]);
            }
        }
    }
}

int main() {
    Student s1[NUM_STUDENTS];
    int r, tot;
    string dob;


    for (int i = 0; i < NUM_STUDENTS; ++i) {
        cout << "Enter details of Student " << i + 1 << ":" << endl;

        cout << "Enter Roll No: ";
        cin >> r;
        s1[i].setRollNo(r);

        cout << "Enter Date Of Birth (e.g., YYYY-MM-DD for sorting): ";
        cin >> dob;
        s1[i].setDOB(dob);

        cout << "Enter Total Marks: ";
        cin >> tot;
        s1[i].setTotal(tot);

        cout << endl;
    }


    sortByRollNo(s1);
    cout << "\n--- Student Details Sorted by Roll Number (Ascending) ---" << endl;
    displayStudents(s1);

 
    sortByDOB(s1);
    cout << "\n--- Student Details Sorted by Date of Birth (Ascending) ---" << endl;
    displayStudents(s1);


    sortByTotalMarks(s1);
    cout << "\n--- Student Details Sorted by Total Marks (Descending) ---" << endl;
    displayStudents(s1);

    return 0;
}
