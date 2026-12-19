#include <iostream>
#include <cstdlib>   
#include <string>
#include <cctype>
#include "MyStringLib.h"
using namespace std;
/*
	 C:\Users\PC\Desktop\Programming-advicing\Libraries
*/
void PrintEachWordInSTring(const string& S1)
{
	string Word = "";
	for (size_t i = 0; i < S1.length(); i++)
	{
		if (S1[i]!=' ')
		{
			Word = Word + S1[i];
		}
		else
		{
			cout << endl << Word;
			Word = "";
		}
	}
	if (Word != " ")
	{
		cout << endl << Word;
	}
}

int main()
{

	string S1 = MyStringLib::ReadString();
	cout << endl;
	PrintEachWordInSTring(S1);

	system("pause>0");

}
