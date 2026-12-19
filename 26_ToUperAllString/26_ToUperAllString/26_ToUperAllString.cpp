#include <iostream>
#include <cstdlib>   
#include <cctype>
#include <string>
using namespace std;
string ReadString()
{
	string S1;
	cout << "Please Enter a string : " << endl;
	getline(cin, S1);
	return S1;
}
string UperAllString(string S1)
{
	for (size_t i = 0; i < S1.length(); i++)
	{
			S1[i] = toupper(S1[i]);
	}
	return S1;
}
string LoweAllString(string S1)
{
	for (size_t i = 0; i < S1.length(); i++)
	{
			S1[i] = tolower(S1[i]);
	}
	return S1;
}

int main()
{
	string S1 = ReadString();
	
	cout << endl << UperAllString(S1);
	
	cout << endl << LoweAllString(S1);

	system("pause>0");

	return 0;
}
