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
    //Taking n from user
    cout<<"Enter Number of sample points in set ( n ): ";
    cin>>n;
    //Taking r from user
    cout<<"Enter Number of sample points in each ( r ): ";
    cin>>r;
    //Solving for permutations
    nPr=fact(n)/fact(n-r);
    //Solving for combinations
    nCr=nPr/fact(r);
    //Displaying output for permutations and combinations
    cout<<"Number of permutations (n things taken r at a time): "<<nPr<<endl;
    cout<<"Number of combinations (n things taken r at a time): "<<nCr;
    return 0;
}