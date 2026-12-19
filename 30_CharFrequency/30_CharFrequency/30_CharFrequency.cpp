#include <iostream>
#include <cstdlib>   
#include <string>
#include <cctype>
using namespace std;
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

short CharacterFreq(const string& S1, char C1)
{
	short Frequency = 0;
	for (size_t i = 0; i < S1.length(); i++)
	{
		if (S1[i] == C1)
			Frequency++;
	}
	return Frequency;
}

int main()
{
	string S1 = ReadString();
	char C1 = ReadCharacter();
	cout << endl << CharacterFreq(S1, C1);


	system("pause>0");

}
