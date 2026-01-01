#include<iostream>
using namespace std;

int main(){
    int m,n,i,sum=0;
    float avg;

    cout<<"enter number of subject\n";
    cin>>n;
    cout<<"enter number of char in a name\n";
    cin>>m;

    int*p_marks=new int[n];
    char*p_name=new char[m+1];

    cout<<"enter marks\n";

    for ( i = 0; i < n; i++)
    {
        cin>>p_marks[i];
        /* code */

    }

    for ( i = 0; i < n; i++)
    {
        sum=sum+p_marks[i];
        /* code */
    }


    avg=(float)sum/n;
    cout<<"enter name\n";
    cin>>p_name;
    cout<<"name of the student is\n"<<p_name;
    cout<<"avg is \n"<<avg;
    

    
}