#include <iostream>
#include <fstream>
using namespace std;

int main()
{
	ofstream Jen;
	Jen.open("by.txt", ios::app);
	Jen <<"Wow it worked "<< endl;
	Jen.close();
	string qw;
	ifstream Hen("by.txt");
	getline(Hen, qw);
	cout << qw;
	Hen.close();
}