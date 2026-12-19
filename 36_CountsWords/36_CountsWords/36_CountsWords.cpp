#include <iostream>
#include <cstdlib>   
#include <string>
#include <cctype>
#include "MyStringLib.h"
using namespace std;
/*
	 C:\Users\PC\Desktop\Programming-advicing\Libraries
*/
short CountWordsInString(string S1)
{
	string delim = " ";
	string Word = "";
	short pos = 0,counter=0;
	while (S1.find(delim) != string::npos)
	{
		pos = S1.find(delim);
		Word = S1.substr(0, pos);
		if (Word != "")
		{
			counter++;
		}
		S1.erase(0, pos + delim.length());
	}
	if (S1 != "")
	{
		counter++;
	}
	return counter;

}
int main()
{

	string S1 = MyStringLib::ReadString();
	cout << endl <<CountWordsInString(S1);


	system("pause>0");

}
