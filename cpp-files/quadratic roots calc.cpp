#include<iostream>
#include<cmath>
using namespace std;

int main()
{
   int a, square,mut1,c,b,sub,mut2;
   float root,mut,subt,div,div2;
cout<<"Welcome to my calc. it solves quadratic roots"<<endl;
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

    return 0;
}