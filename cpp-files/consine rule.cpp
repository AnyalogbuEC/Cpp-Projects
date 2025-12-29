#include<iostream>
#include<cmath>
using namespace std;

int main()
{

    float A,a,b,c,bsq,csq,omo,cost,add1,mut5,sub5,sort;
    string calc;
    

    cout << "Hello welcome to consine rule eqn solver"<<endl;
  cout <<"This solves equations using a²=b²+c²-2bc(cosA)"<<endl;
 cout <<"What are you solving for?"<<endl;
    cin>>calc;
    if(calc=="a"){
      cout<<"Enter value for b"<<endl;
    cin>>b;
      cout<<"Enter value of c"<<endl;
    cin>>c;
      cout<<"Enter value for the angle of the unknown"<<endl;
      cin>>A;
    bsq=b*b;
    csq=c*c;
    omo=2*b*c;
    cost=cos(A);
    add1=bsq+csq;
    mut5=omo*cost;
    sub5=add1-mut5;
    sort=sqrt(sub5);
    cout<<"cosA = "<<cost<<endl;
    cout<<calc<<" = "<<sort<<endl;
    } else if(calc=="b"){
      cout<<"Enter value for a"<<endl;
    cin>>a;
      cout<<"Enter value of c"<<endl;
    cin>>c;
      cout<<"Enter value for the angle of the unknown"<<endl;
      cin>>A;
    bsq=a*a;
    csq=c*c;
    omo=2*a*c;
    cost=cos(A);
    add1=bsq+csq;
    mut5=omo*cost;
    sub5=add1-mut5;
    sort=sqrt(sub5);
    cout<<"cosB = "<<cost<<endl;
    cout<<calc<<" = "<<sort<<endl;
    } else if(calc=="c"){
      cout<<"Enter value for b"<<endl;
    cin>>b;
      cout<<"Enter value of a"<<endl;
    cin>>a;
      cout<<"Enter value for the angle of the unknown"<<endl;
      cin>>A;
    bsq=b*b;
    csq=a*a;
    omo=2*a*c;
    cost=cos(A);
    add1=bsq+csq;
    mut5=omo*cost;
    sub5=add1-mut5;
    sort=sqrt(sub5);
    cout<< "cosC = "<<cost<<endl;
    cout<<calc<<" = "<<sort<<endl;
    } else{
    cout<<"Wrong input"<<endl;
    }
   
    
     return 0;
}