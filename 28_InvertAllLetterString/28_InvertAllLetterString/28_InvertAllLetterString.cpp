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
char InvertLetterCase(char C)
{
	return islower(C) ? toupper(C) : tolower(C);
}
string InvertAllString(string S1)
{
	for (size_t i = 0; i < S1.length(); i++)
	{
		S1[i] = InvertLetterCase(S1[i]);
	}
	return S1;
}

int main()
{
	string S1 = ReadString();
	S1= InvertAllString(S1);
	cout << endl << S1;

	system("pause>0");

}
