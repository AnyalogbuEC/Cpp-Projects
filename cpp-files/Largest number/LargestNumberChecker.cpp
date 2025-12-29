#include<iostream>
#include<conio.h>
using namespace std;

int main()
{
   // cout << "Hello,World!\n";
    float number1, number2, number3,by;
    for(int n; n<10; n++){
    cout<<"Enter number 1"<<endl;
    cin>>number1;
    clrscr();
    cout<<"Enter number 2"<<endl;
    cin>>number2;
    clrscr();
    cout<<"Enter number 3"<<endl;
    cin>>number3;
    clrscr();
    if(number1>number2){
    
       if(number1>number3){
        by= number1;
       }else{
          by= number3;
    
        }
    }else if(number2>number3){
    
        by= number2;
    }
    
    
    cout<<"The largest number is "<< by<<"\n";
    }
    return 0;
}