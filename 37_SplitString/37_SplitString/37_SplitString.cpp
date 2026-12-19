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
vector <string> SplitString(string S1,string delim=" ")
{
	vector <string> vTokens;
	string Token = "";
	short pos = 0, counter = 0;
	while (S1.find(delim) != string::npos)
	{
		pos = S1.find(delim);
		Token = S1.substr(0, pos);
		if (Token != "")
		{
			vTokens.push_back(Token);
		}
		S1.erase(0, pos + delim.length());
	}
	if (S1 != "")
	{
		vTokens.push_back(S1);
	}
	return vTokens;
}
int main()
{

	string S1 = MyStringLib::ReadString();
	vector <string> vTokens;
	 vTokens =SplitString(S1,"::");
	 cout << endl << vTokens.size()<<endl;
	 for (const string& Token : vTokens)
	 {
		 cout << Token<<endl;
	 }

	system("pause>0");

}
