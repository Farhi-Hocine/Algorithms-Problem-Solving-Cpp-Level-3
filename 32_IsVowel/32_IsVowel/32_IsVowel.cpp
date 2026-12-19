#include <iostream>
#include <cstdlib>   
#include <string>
#include <cctype>
#include "MyStringLib.h"
using namespace std;
/*
	 C:\Users\PC\Desktop\Programming-advicing\Libraries
*/

bool isVowel(char C1)
{
	C1 = tolower(C1);
	return (C1 == 'a' || C1 == 'e' || C1 == 'i' || C1 == 'o' || C1 == 'u');
}

int main()
{
	char C1 = MyStringLib::ReadCharacter();
	cout << endl << isVowel(C1);


	system("pause>0");

}
