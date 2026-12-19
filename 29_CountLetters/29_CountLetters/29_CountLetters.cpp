#include <iostream>
#include <cstdlib>   
#include <string>
#include <cctype>
using namespace std;
enum enWhatToCount { Capital =0,Small=1,All=2};
string ReadString()
{
	string S1;
	cout << "Please Enter a string : " << endl;
	getline(cin, S1);
	return S1;
}

short CountCapitalLetters(const string & S1)
{
	short counter = 0;
	for (size_t i = 0; i < S1.length(); i++)
	{
		if (isupper(S1[i]))
			counter++;

	}
	return counter;
}
short CountSmalLetters(const string & S1)
{
	short counter = 0;
	for (size_t i = 0; i < S1.length(); i++)
	{
		if (islower(S1[i]))
			counter++;
	}
	return counter;
}

short CountLetters(const string& S1, enWhatToCount WhatToCount=enWhatToCount::All)
{
	if (WhatToCount == enWhatToCount::All)
		return S1.length();

	short counter = 0;
	for (size_t i = 0; i < S1.length(); i++)
	{
		if (islower(S1[i])&& WhatToCount==enWhatToCount::Small)
			counter++;
		if (isupper(S1[i]) && WhatToCount == enWhatToCount::Capital)
			counter++;
	}
	return counter;

}
int main()
{
	string S1 = ReadString();

	 cout << " the size : "<< CountLetters(S1);
	 cout << "\n the capital : " << CountLetters(S1,enWhatToCount::Capital);
	 cout << "\n the small : " << CountLetters(S1, enWhatToCount::Small);

	system("pause>0");

}
