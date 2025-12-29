//Program to calculate Number of Permutation and Combination
#include<iostream>
#include<conio.h>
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
    int n, r,nPr, nPr2, nCr, DataNum, DataSet, x;
    float DataSet[3]
    int r = 3;
    //Taking n from user
    for (int i = 0; i<3; i++) {
        cout<<"Enter data"<<DataNum<<" in set ( n ): ";
    cin>>n;
    DataSet[i] = n;
    DataNum++;
    clrscr();
    }
    for (int z=0; z<3; z++) {
    x = DataSet[z]
    //Solving for permutations
    nPr=fact(z)/fact(z-r);
    //Solving for combinations
    nCr=nPr/fact(r);
    //Displaying output for permutations and combinations
    cout<<"Number of permutations: "<<nPr<<endl;
    cout<<"Number of combinations: "<<nCr;
    }
    return 0;
}