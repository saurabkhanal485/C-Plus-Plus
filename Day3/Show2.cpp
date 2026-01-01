#include<iostream>
using namespace std;
void Show();

int y = 10;

int main(){
    cout<<y<<endl;
    y++;
    Show();
    cout<<y<<endl;
}
void Show(){
    cout<<y<<endl;
    y=0;
    cout<<y<<endl;
    y++;
    cout<<y<<endl;

}