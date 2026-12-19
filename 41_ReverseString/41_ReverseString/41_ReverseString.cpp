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
string ReverseWordsString(string S1)
{
	string delim = " ";
	string Word = "";
	string RevS = "";
	short pos = 0;
	while (S1.rfind(delim) != string::npos)
	{
		pos = S1.rfind(delim);
		Word = S1.substr(pos + 1, S1.length() - pos);
		if (Word != "")
		{
			RevS = RevS + Word + delim;
		}
		S1.erase(pos, S1.length() - pos);
	}
	if (S1 != "")
	{
		RevS = RevS + S1 ;
	}
	return RevS;
}
string ReverseWordsString2(string  S1)
{
	vector <string> vString;
	string S2 = "";
	vString = MyStringLib::SplitString(S1);
	vector <string>::iterator Iter;
	Iter = vString.end();
	while (Iter != vString.begin())
	{
		Iter--;
		S2 = S2 + *Iter + " ";
	}

	S2 = S2.substr(0, S2.length() - 1);
	return S2;
}

int main()
{

	string S1 = MyStringLib::ReadString();
	cout << endl;
	cout << ReverseWordsString2(S1);


	system("pause>0");

}
