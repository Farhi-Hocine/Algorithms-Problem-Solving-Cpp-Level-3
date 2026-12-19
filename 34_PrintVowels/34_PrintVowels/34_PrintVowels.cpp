#include <iostream>
#include <cstdlib>   
#include <string>
#include <cctype>
#include "MyStringLib.h"
using namespace std;
/*
	 C:\Users\PC\Desktop\Programming-advicing\Libraries
*/
void PrintVowels(const string& S1)
{
	for (size_t i = 0; i < S1.length(); i++)
	{
		if (MyStringLib::isVowel(S1[i]))
			cout << S1[i]<<"    ";
	}
}

int main()
{

	string S1 = MyStringLib::ReadString();
	cout << endl;
	PrintVowels(S1);

	system("pause>0");

}
