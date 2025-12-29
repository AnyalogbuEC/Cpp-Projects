#include<iostream>
#include<cmath>
using namespace std;

int main()
{
    int r,cub,request;
    float v,di,pi;
    
    
    int a, square,mut1,c,b,sub,mut2;
   float root,mut,subt,div,div2;
cout<<"This are what you can do with this:"<<endl;
 cout<<"1= Solve quadratic roots"<<endl;
cout<<"2= Solve Volume of a sphere"<<endl;


cout<<"What do you want to do?"<<endl;
cin>>request;



if(request==1){
cout<<"It seems you want to solve quadratic root"<<endl;
cout<<"Welcome"<<endl;
cout <<"This calc. solve eqn. in form of ax²+bx+c"<<endl<<endl<<endl;
   cout<<"Enter value for a"<<endl;
   cin>>a;
   cout<<"Enter value for b"<<endl;
    cin>>b;
    cout<<"Enter value for c"<<endl;
    cin>>c;
   mut1 = 4*a*c;
   square = b*b;
   sub = square - mut1;
   root = sqrt(sub);
   mut = -b+root;
   subt = -b-root;
   mut2 = 2*a;
   div = mut/mut2;
   div2 = subt/mut2;








cout<<"Squaring b we have = "<< square<<endl;
cout<<"Multiplying 4,a and c we have = "<<mut1<<endl;
cout<<"Solving b²-4ac we have = "<< sub<<endl;
cout<<"Taking root of b²-4ac we have = "<< root<<endl;
cout<<"Solving -b + root of b²-4ac = "<< mut<<endl;
cout<<"Solving -b - root of b²-4ac = "<< subt <<endl;
cout<<"Multiplying 2 and a we have = "<< mut2<<endl;
cout<<"Dividing by 2a we have X1= "<< div<<" and X2 = " << div2<<endl;

    } else if(request==2){
    cout << "Enter the radius of the sphere"<<endl;
    cin>>r;
    cub= r*r*r;
    pi = 3.142;
    cout<<"Cubing r we have = "<<cub <<endl;
    cout<<"Using pi = 3.142"<<endl;
    di = 1.33333;
    v= di*3.142*cub;
    cout<<"Solving 4/3πr³"<<" we have V = "<<v<<endl;
   
    } else{
    cout<<" good bye";
    }
    
    
    
    
     return 0;
}