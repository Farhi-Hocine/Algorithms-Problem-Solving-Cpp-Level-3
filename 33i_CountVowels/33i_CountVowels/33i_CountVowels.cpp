#include <iostream>
#include <cstdlib>   
#include <string>
#include <cctype>
#include "MyStringLib.h"
using namespace std;
/*
	 C:\Users\PC\Desktop\Programming-advicing\Libraries
*/
short CountVowels(const string& S1)
{
	short counter = 0;
	for (size_t i = 0; i < S1.length(); i++)
	{
		if (MyStringLib::isVowel(S1[i]))
			counter++;
	}
	return counter;
}

int main()
{

	string S1 = MyStringLib::ReadString();
	cout << endl << CountVowels(S1);


	system("pause>0");

}
