#include<iostream>
using namespace std;

int main()
{
    int r,cub;
    float v,div,pi;
    
    cout << "Enter the radius of the sphere"<<endl;
    cin>>r;
    cub= r*r*r;
    pi = 3.142;
    cout<<"Cubing r we have = "<<cub <<endl;
    cout<<"Using pi = 3.142"<<endl;
    div = 1.3333333;
    
    v= div*pi*cub;
    cout<<"Solving 4/3πr³"<<" we have V = "<<v<<endl;
    return 0;
}