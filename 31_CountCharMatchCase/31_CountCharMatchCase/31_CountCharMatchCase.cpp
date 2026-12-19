#include <iostream>
#include <cstdlib>   
#include <string>
#include <cctype>
using namespace std;
/*
     C:\Users\PC\Desktop\Programming - advicing\Libraries
*/

string ReadString()
{
	string S1;
	cout << "Please Enter a string : " << endl;
	getline(cin, S1);
	return S1;
}
char ReadCharacter()
{
	char C1;
	cout << "Please Enter a CHar : " << endl;
	cin >> C1;
	return C1;
}
char InvertLetterCase(char C)
{
	return islower(C) ? toupper(C) : tolower(C);
}
short CharacterFreqMatchCase(const string& S1, char C1 ,bool Sensetive =true)
{
	short Counter = 0;
	for (size_t i = 0; i < S1.length(); i++)
	{    
		if (Sensetive)
		{
			if (S1[i] == C1)
				Counter++;
		}
		else
		{
			if (isupper(S1[i]) == isupper(C1))
			{
				Counter++;
			}
		}
	}
	return Counter;
}

int main()
{
	string S1 = ReadString();
	char C1 = ReadCharacter();
	cout << endl << CharacterFreqMatchCase(S1, C1);
	cout << endl << CharacterFreqMatchCase(S1, C1,false);


	

	system("pause>0");

}
