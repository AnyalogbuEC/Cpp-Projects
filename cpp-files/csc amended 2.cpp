//Program to calculate Number of Permutation and Combination
#include<iostream>
using namespace std;
//Function that handles factorial
int fact(int num)
{
    if(num==1)
    {
        return 1;
    }
    else
    {
        return num * fact(num-1);
    }
}
//Program main function
int main()
{
    //Declaration of variables
    int n,r,nPr,nCr;
    int Array1[3], Array2[3];
    for (int i =0; i<3; i++) {
        //Taking n from user
        cout<<"Enter Number of sample points in set ( n ): ";
        cin >> n;
        Array1[i]=n;
        //Taking r from user
        cout<<"Enter Number of sample points in each ( r ): ";
        cin>>r;
        Array2[i]= r;
    }
    for (int y =0; y<3; y++) {
        //Solving for permutations
        n= Array1[y];
        r=Array2[y];
        nPr=fact(n)/fact(n-r);
        //Solving for combinations
        nCr=nPr/fact(r);
        //Displaying output for permutations and combinations
        cout<<"Number of permutations ("<<n<<" things taken "<<r<<" at a time): "<<nPr<<"\n";
        cout<<"Number of combinations ("<<n<<" things taken "<<r<<"  at a time): "<<nCr<<"\n\n";
    }
    return 0;
}