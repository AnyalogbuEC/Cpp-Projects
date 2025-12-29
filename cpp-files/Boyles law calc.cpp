#include<iostream>
using namespace std;

int main()
{
    float p1,v1,p2,v2,dilute;
    string result;
 
    cout<<"What are you solving for?"<<endl;
    cin>>result;
    
    if(result=="p1"){
    cout<<"Enter the value for p2"<<endl;
    cin>>p2;
    cout<<"Enter the value for v2"<<endl;
    cin>>v2;
    cout<<"Enter the value for v1"<<endl;
    cin>>v1;
    dilute = (p2*v2)/v1;
    cout<<"p1 = "<<dilute<<endl;
    } else if(result=="p2"){
    cout<<"Enter the value for p1"<<endl;
    cin>>p1;
    cout<<"Enter the value for v1"<<endl;
    cin>>v1;
    cout<<"Enter the value for v2"<<endl;
    cin>>v2;
    dilute = (p1*v1)/v2;
    cout<<"p2 = "<<dilute<<endl;
    } else if(result=="v1"){
    cout<<"Enter the value for p2"<<endl;
    cin>>p2;
    cout<<"Enter the value for v2"<<endl;
    cin>>v2;
    cout<<"Enter the value for p1"<<endl;
    cin>>p1;
    dilute = (p2*v2)/p1;
    cout<<"v1 = "<<dilute<<endl;
    } else if(result=="v2"){
    cout<<"Enter the value for p2"<<endl;
    cin>>p2;
    cout<<"Enter the value for p1"<<endl;
    cin>>p1;
    cout<<"Enter the value for v1"<<endl;
    cin>>v1;
    dilute = (p1*v1)/p2;
    cout<<"v2 = "<<dilute<<endl;
    } else
    {
     cout<<"go out";
    }
    
   
    return 0;
}