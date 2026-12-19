#include <iostream>
#include <cstdlib>   
#include <cctype>
using namespace std;
char ReadCharacter()
{
	char C;
	cout << "Please Enter a Character : " << endl;
	cin >> C;
	return C;
}
char InvertLetterCase(char C)
{
	return islower(C) ? toupper(C) : tolower(C);
}

int main()
{
	 cout <<endl<< InvertLetterCase(ReadCharacter());

	system("pause>0");

}
