#include <iostream>
#include <cstdlib>   
#include <string>
#include <cctype>
#include <vector>
#include "MyStringLib.h"
using namespace std;
/*
	 C:\Users\PC\Desktop\Programming-advicing\Libraries
*/

string RemovePonctuation(string S1)
{
	for (size_t i = 0; i < S1.length(); i++)
	{
		if (ispunct(S1[i]))
		{
			S1.erase(i, 1);
			i--;
		}
	}
	return S1;
}

int main()
{

	string S1 = "is :beful, hello.)-. . ??!!! ! ";
	cout << endl<<S1;
	cout << endl << RemovePonctuation(S1);
	system("pause>0");

}
