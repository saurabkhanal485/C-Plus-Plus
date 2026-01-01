#include <iostream>
#include <string.h>
using namespace std;

int main(){
    char str[10] = "Hello";
    char rev[10] = "";
    int j=0, i;
    int len= strlen(str) -1;

    for (i=len; i>=0; i--) {
        rev[j] = str[i];
        j++;
    }
    rev[j]='\0';

    cout << "Original String is : " << str << endl;
    cout << "Reverse String is : " << rev << endl;
}
