#include<iostream>
#include<conio.h>
#include<cmath>
using namespace std;

int main()
{
  
  float q1,q2,r;
  float K,forward;
  float yu,huo,divb;
    cout << "Hello, Welcome to Force calculator"<<endl;
    cout<<"Using F= (Kq1q2)/r² "<<endl;
   forward= pow(10,9);
    K= 9*forward;
    cout<<"if your question is in form 35*10²³ enter it this way 35e23"<<endl;
    cout<<endl<<endl<<endl;
    cout<<"Enter value for q1 "<<endl;
    cin>>q1;
    clrscr();
    cout<<"Enter value for q2 "<<endl;
    cin>>q2;
    clrscr();
    cout<<"Enter value for the distance r"<<endl;
    cin>>r;
    clrscr();
    yu=r*r;
    huo=K*q1*q2;
    divb=huo/yu;
    cout<<"Force = "<<divb<<endl;
    return 0;
}