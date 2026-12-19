#include <iostream>
#include <cstdlib>   
#include <string>
#include <cctype>
#include "MyStringLib.h"
using namespace std;
/*
	 C:\Users\PC\Desktop\Programming-advicing\Libraries
*/
void PrintEachWordInSTringV2( string S1)
{
	string delim = " ";
	string Word = "";
	short pos = 0;
	while (S1.find(delim) != string::npos)
	{
		pos = S1.find(delim);
		Word = S1.substr(0, pos);
		if (Word !="")
		{
			cout << endl << Word;
		}
		S1.erase(0, pos + delim.length());
	}
	if (S1!="")
	{
		cout << endl << S1;
	}
}
int main()
{

	string S1 = MyStringLib::ReadString();
	cout << endl;
	PrintEachWordInSTringV2(S1);


	system("pause>0");

}
