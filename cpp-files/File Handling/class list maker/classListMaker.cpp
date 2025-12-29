#include <iostream>
#include <sstream>
#include <fstream>
#include <conio.h>
using namespace std;
int main()
{
	string entry, check;
	fstream file("names.xls");
	int lineNum;
	string aLineStr;
	while (getline(file, aLineStr))
	{
		if (!aLineStr.empty())
		{
			lineNum++;
		}
	}
	file.close();
	cout << "Entered Your Name:" << endl;
	getline(cin, entry);
	ifstream obj("names.xls");
	for (int q = 2; q <= lineNum; q++)
	{
		string name;
		getline(obj, name);
		if (name == entry)
		{
			check = "inList";
			break;
		}
		else
		{
			check = "notInList";
			continue;
		}
	}
	if (check == "inList")
	{
		cout << "You have register before" << endl;
	}
	else
	{
		string reg, name;
		clrscr();
		cout << "You haven't registered yet !!!" << endl;
		cout << "Do you wish to register : (y/n)";
		cin >> reg;
		if (reg == "y" || reg == "Y")
		{
			ofstream Names;
			Names.open("names.xls", ios::app);
			Names << entry << endl;
			clrscr();
			cout << "You have been registered sucessfully";
			Names.close();
		}
	}
	return 0;
}