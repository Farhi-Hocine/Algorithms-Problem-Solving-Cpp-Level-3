#include <iostream>
#include <cstdlib>   
#include <string>
#include <cctype>
#include "MyStringLib.h"
using namespace std;
/*
	 C:\Users\PC\Desktop\Programming-advicing\Libraries
*/
string TrimLeft(string S1)
{
	short Start = 0;
	if ((S1.find_first_not_of(" ")) != string::npos)
	{
		Start = S1.find_first_not_of(" ");
		S1 = S1.substr(Start);
	}
	return S1;
	
}
string TrimRight(string S1)
{
	short End = 0;
	if ((S1.find_last_not_of(" ")) != string::npos)
	{
		End = S1.find_last_not_of(" ");

		S1 = S1.substr(0,End+1);
	}
	return S1;

}

string Trim2(string S1)
{   
	string S = TrimLeft(S1);
	return TrimRight(S);
}
int main()
{

	string S1 = MyStringLib::ReadString();
	cout << "\nTrim Left   :" << TrimLeft(S1);
	cout << "\nTrimRight   :" << TrimRight(S1);
	cout << "@";
	cout << "\nTrim        :" << Trim2(S1);

	system("pause>0");

}
