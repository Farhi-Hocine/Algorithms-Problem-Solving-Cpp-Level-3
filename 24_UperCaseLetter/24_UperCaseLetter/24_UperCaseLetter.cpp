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
void UppercaseFirstCharInString(string St)
{
	bool isFirstLetter = true;
	for (size_t i = 0; i < St.length(); i++)
	{
		if (St.at(i) != ' ' && isFirstLetter)
		{
			if (islower(St.at(i)))
			{
				St.at(i) = toupper(St.at(i));
			}
			
		}
		isFirstLetter = St.at(i) == ' ' ? true : false;
	}
}

int main()
{
	string ST = ReadString();
	UppercaseFirstCharInString(ST);
	cout << endl << ST;

	system("pause>0");

	return 0;
}
