#include<iostream>
using namespace std;
class cdate{
    int dd,mm,yy;
    static int cnt;
public:
      cdate(){
        dd=mm=yy=0;
      }
      cdate(int d, int m, int y){
        dd=d;
        mm=m;
        yy=y;
        cnt++;
      }

      void show(){
        cout<<dd<<"/"<<mm<<"/"<<yy<<cnt<<endl;
      }
      };
      int cdate::cnt;

      int main(){
        cdate*ptr=new cdate();
        ptr->show();

        cdate*ptr1=new cdate(26,8,25);
        ptr->show();

        delete ptr;
        delete ptr1;
      }

