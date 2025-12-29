#include<iostream>
#include<cmath>
#include<conio.h>
using namespace std;

int main()
{
float a,b,c,A,B,C;
string request1;
float request2,mut6,div6;
 for(int he=1; he<13;he++){
 cout <<"Welcome to sine rule eqñ solver"<<endl;
   cout<<"With this eqñ solver you can find a,b,c,  sinA,sinB,sinC"<<endl;
   cout<<"Using the equation sinA/a =sinB/b =sinC/c "<<endl;
     cout << "What are you solving for"<<endl;
    cin>>request1;
    clrscr();
    if (request1=="a"){
     cout<<"It seems you are solving for a "<<endl;
     cout<<"1 = ****************** a= (bsinA)/sinB"<<endl;
        cout<<"2 = ****************** a= (csinA)/sinC"<<endl;
     cout<<"Choose any one of the above format"<<endl;
    cin>>request2;
    clrscr();
    if(request2==1){
          cout<<"Enter value for b "<<endl;
          cin>>b;clrscr();
           cout<<"Enter value for sinA "<<endl;
          cin>>A;clrscr();
            cout<<"Enter value for sinB"<<endl;
            cin>>B;clrscr();
    mut6=b*sin(A);
      div6=mut6/sin(B);
    } else if(request2==2){
          cout<<"Enter value for c "<<endl;
          cin>>c;clrscr();
           cout<<"Enter value for sinA "<<endl;
          cin>>A;clrscr();
            cout<<"Enter value for sinC"<<endl;
            cin>>C;clrscr();
    mut6=c*sin(A);
      div6=mut6/sin(C);
    } else{
    cout<<"Wrong input"<<endl;
    }
    clrscr();
    
    
    } else if(request1=="b"){
    cout<<"It seems you are solving for b "<<endl;
     cout<<"1 = ****************** b= (asinB)/sinA"<<endl;
        cout<<"2 = ****************** b= (csinB)/sinC"<<endl;
     cout<<"Choose any one of the above format"<<endl;
    cin>>request2;
    clrscr();
    if(request2==2){
          cout<<"Enter value for c "<<endl;
          cin>>c; clrscr();
           cout<<"Enter value for sinC "<<endl;
          cin>>C; clrscr();
            cout<<"Enter value for sinB"<<endl;
            cin>>B; clrscr();
    mut6=c*sin(B);
      div6=mut6/sin(C);
    } else if(request2==1){
          cout<<"Enter value for a "<<endl;
          cin>>a;clrscr();
           cout<<"Enter value for sinA "<<endl;
          cin>>A;clrscr();
            cout<<"Enter value for sinB"<<endl;
            cin>>B;clrscr();
    mut6=c*sin(B);
      div6=mut6/sin(A);
    } else{
    cout<<"Wrong input"<<endl;
    }
    clrscr();
    
    
    } else if(request1=="c"){
     cout<<"It seems you are solving for a "<<endl;
     cout<<"1 = ****************** c= (asinC)/sinA"<<endl;
        cout<<"2 = ****************** c= (bsinC)/sinB"<<endl;
     cout<<"Choose any one of the above format"<<endl;
    cin>>request2;
    clrscr();
    if(request2==1){
          cout<<"Enter value for a "<<endl;
          cin>>a;clrscr();
           cout<<"Enter value for sinA "<<endl;
          cin>>A;clrscr();
            cout<<"Enter value for sinC"<<endl;
            cin>>C;clrscr();
    mut6=a*sin(C);
      div6=mut6/sin(A);
    } else if(request2==2){
          cout<<"Enter value for b "<<endl;
          cin>>b;clrscr();
           cout<<"Enter value for sinB "<<endl;
          cin>>B;clrscr();
            cout<<"Enter value for sinC"<<endl;
            cin>>C;clrscr();
    mut6=b*sin(C);
      div6=mut6/sin(B);
    } else{
    cout<<"Wrong input"<<endl;
    }
    clrscr();
    
    } else if(request1=="sinA"){
    
    cout<<"It seems you are solving for sinA "<<endl;
     cout<<"1 = ****************** sinA= (asinB)/b"<<endl;
        cout<<"2 = ****************** sinA= (asinC)/c"<<endl;
     cout<<"Choose any one of the above format"<<endl;
    cin>>request2;
    clrscr();
    if(request2==1){
          cout<<"Enter value for b "<<endl;
          cin>>b;clrscr();
           cout<<"Enter value for a "<<endl;
          cin>>a;clrscr();
            cout<<"Enter value for sinB"<<endl;
            cin>>B;clrscr();
    mut6=a*sin(B);
      div6=mut6/b;
    } else if(request2==2){
          cout<<"Enter value for c "<<endl;
          cin>>c;clrscr();
           cout<<"Enter value for a "<<endl;
          cin>>a;clrscr();
            cout<<"Enter value for sinC"<<endl;
            cin>>C;clrscr();
    mut6=a*sin(C);
      div6=mut6/c;
    } else{
    cout<<"Wrong input"<<endl;
    }
    clrscr();
    
    } else if(request1=="sinB"){
    cout<<"It seems you are solving for sinB "<<endl;
     cout<<"1 = ****************** sinB= (bsinC)/c"<<endl;
        cout<<"2 = ******************sinB= (bsinA)/a"<<endl;
     cout<<"Choose any one of the above format"<<endl;
    cin>>request2;
    clrscr();
    if(request2==2){
          cout<<"Enter value for b "<<endl;
          cin>>b;clrscr();
           cout<<"Enter value for sinA "<<endl;
          cin>>A;clrscr();
            cout<<"Enter value for a"<<endl;
            cin>>a;clrscr();
    mut6=b*sin(A);
      div6=mut6/a;
    } else if(request2==1){
          cout<<"Enter value for c "<<endl;
          cin>>c;clrscr();
           cout<<"Enter value for b  "<<endl;
          cin>>b;clrscr();
            cout<<"Enter value for sinC"<<endl;
            cin>>C;clrscr();
    mut6=b*sin(C);
      div6=mut6/c;
    } else{
    cout<<"Wrong input"<<endl;
    }
    clrscr();
    
    
    } else if(request1=="sinC"){
    
    cout<<"It seems you are solving for sinC"<<endl;
     cout<<"1 = ****************** sinC= (csinA)/a"<<endl;
        cout<<"2 = ******************sinC= (csinB)/b"<<endl;
     cout<<"Choose any one of the above format"<<endl;
    cin>>request2;
    clrscr();
    if(request2==1){
          cout<<"Enter value for c "<<endl;
          cin>>c;clrscr();
           cout<<"Enter value for sinA "<<endl;
          cin>>A;clrscr();
            cout<<"Enter value for a"<<endl;
            cin>>a;clrscr();
    mut6=c*sin(A);
      div6=mut6/a;
    } else if(request2==2){
          cout<<"Enter value for c "<<endl;
          cin>>c;clrscr();
           cout<<"Enter value for b  "<<endl;
          cin>>b;clrscr();
            cout<<"Enter value for sinB"<<endl;
            cin>>B;clrscr();
    mut6=c*sin(B);
      div6=mut6/b;
    } else{
    cout<<"Wrong input"<<endl;
    }
    clrscr();
    
    } else{
     cout<<"Wrong input"<<endl;
    }
    
    cout<<request1<<" = "<<div6<<endl;
    }
    return 0;
}