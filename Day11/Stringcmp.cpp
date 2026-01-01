#include<iostream>
#include<string.h>
using namespace std;

int main(){
    char str1[20];
    char str2[20];

    cout<<"Enter first String\n:";
    cin>>str1;

    cout<<"Enter second String\n:";
    cin>>str2;

    int x=strcmp(str1,str2);

    if(x==1)
    cout<<"string 1 is greater than string 2\n";

    if(x==-1)
    cout<<"string 2 is greater than string 1\n";

    if(x==0)
    cout<<"string 1 is equal to strin2\n";
}