#include <iostream>
#include <fstream>
#include <string>

using namespace std;
int main()
{
	fstream file("by.txt");
	int Lines;
	string aLineStr;
	while (getline(file, aLineStr))
	{
		if (!aLineStr.empty())
		{
			Lines++;
		}
	}
	cout<<Lines;
	return 0;
}