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

string JoinString(vector <string>& vTokens,string Separator)
{
	string S1 = "";
	for (const string& Token : vTokens)
	{
		if (Token != vTokens[vTokens.size()-1])
			S1 = S1 + Token + Separator;
		else
			S1 = S1 + Token;
	
	}
	return S1;
}
string JoinString(string Arr[100],short length, string Separator)
{
	string S1 = "";
	for (size_t i = 0; i < length-1; i++)
	{
		S1 = S1 + Arr[i] + Separator;
	}
	S1 = S1 + Arr[length - 1];
	return S1;
}

int main()
{
	vector <string> vTokens = { "Farhi","Hocine","Hi","." };
	string Arr[100] = {"Farhi","Hocine","Hi","."};
	cout <<JoinString(vTokens, " :");
	cout << endl << JoinString(Arr, 4, " :");


	system("pause>0");

}
