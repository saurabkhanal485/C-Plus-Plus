#include<iostream>
using namespace std;
class Cdate
{
    int dd,mm,yy;
    public:
    void accept();
    void display();
    void setDd(int);
    int getDd();
};

void Cdate:: accept()
{
    cout<< "Enter the day, month and year";
    cin>> dd>> mm>> yy;
}
void Cdate :: display()
{
    cout<<"the date is"<< dd << "/" << mm << "/" << yy << endl;
}

void Cdate :: setDd(int d) {
    dd=d;
}
int Cdate :: getDd() {
    return dd;
}
int main(){
    Cdate d1;
    d1.accept();
    d1.display();
    d1.setDd(22);
    d1.display();
    cout << "date is " << d1.getDd() ;
}