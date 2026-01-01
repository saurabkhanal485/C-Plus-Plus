#include <iostream>
#include <fstream>
#include <string.h>
using namespace std;

int main() {
    ofstream my_file ("myFile.txt");
    if (!my_file) {
        cout << "Error Opening File";
    }

    my_file <<  "Hello This is new File \n";
    my_file << "This  is another line" ;




    my_file.close();

    ifstream my_file1 ( "myFile.txt");
    if (!my_file1 ) {
        cout << "Error reading the file." << endl;
    }
    string line;

    while (getline(my_file1, line)) {
        cout << line << endl ;
    }
    my_file1.close();
    return 0;
}