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

string ReplaceWord(const string& S1, string WordToReplace, string ReplaceWith)
{
	vector <string> vString;
	vString = MyStringLib::SplitString(S1);
	for (string & i:vString)
	{
		if (i == WordToReplace)
			i = ReplaceWith;
	}
	return MyStringLib::JoinString(vString, " ");
}

string ReplaceWord_2(string& S1, string WordToReplace, string ReplaceWith)
{
	short pos = 0;
	while ((pos = S1.find(WordToReplace)) != string::npos)
	{
		S1.replace(pos, WordToReplace.length(), ReplaceWith);
	}
	return S1;
}

string ReplaceWord(string S1, string WordToReplace, string ReplaceWith, bool MatchCase)
{
	short pos = 0;
	if (MatchCase)
	{
		while ((pos = S1.find(WordToReplace)) != string::npos)
		{
			S1.erase(pos, WordToReplace.length());
			S1.insert(pos, ReplaceWith);
		}
	}
	else
	{
		string Word = "";
		for (size_t i = 0; i < S1.length(); i++)
		{
			if (S1[i] != ' ')
			{
				Word += S1[i];
			}
			else
			{
				if (MyStringLib::UperAllString(Word) == MyStringLib::UperAllString(WordToReplace))
				{
					pos = i - WordToReplace.length();
					S1.erase(pos, WordToReplace.length());
					S1.insert(pos, ReplaceWith);
					Word = "";
				}
			}

		}
	}
	
	return S1;
}

int main()
{

	string S1 = MyStringLib::ReadString();
	cout << endl;
	cout << ReplaceWord(S1, "Hocine", "hocine",false);

	system("pause>0");

}
