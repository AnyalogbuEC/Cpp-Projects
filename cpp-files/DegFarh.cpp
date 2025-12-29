#include<iostream>
#include<conio.h>
#include<cstring>
using namespace std;

int main()
{
    //Name :
    //Registration No:
    //Group No:
    //Serial No:
    //Dept :
    int Group, Serial, DataNum;
    float Celsius, Fahrenheit, Data;
    float DataSet[9];
    string Line(40, '=');
    cout <<"Enter Group No :";
    cin>>Group;
    clrscr();
    cout <<"Enter SerialNo :";
    cin>>Serial;
    clrscr();
    DataNum = 1;
    for (int i=0; i<9; i++) {
        cout <<"Enter data " <<DataNum<<" :";
        cin>>Data;
        DataSet[i]=Data;
        DataNum++;
        clrscr();
    }
    cout<<"Group No = "<<Group<<endl;
    cout<<"Serial No = "<<Serial<<endl;
    cout<<"Celsius                 Fahrenheit"<<endl;
    cout<<Line<<endl;
    for(int y=0; y<9; y++) {
        Celsius =DataSet[y];
        Fahrenheit =(((Celsius *9)/5)+32);
        cout<<Celsius <<"                    "<<Fahrenheit<<endl;
    }
    return 0;
}