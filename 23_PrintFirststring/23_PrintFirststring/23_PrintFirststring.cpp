#include <iostream>
#include <cstdlib>   
#include <string>
using namespace std;
string ReadString()
{
	string S1;
	cout << "\nPlease Enter a string : " << endl;
	getline(cin, S1);
	return S1;
}
void PrintFirstLetterForeachWord(string St)
{
	bool isFirstLetter = true;
	cout << endl;
	for (size_t i = 0; i < St.length(); i++)
	{
		if (St.at(i)!=' ' && isFirstLetter)
		{
			cout << St.at(i)<<endl;
		}
		isFirstLetter = St.at(i) == ' ' ? true : false;
	}
}

int main()
{
	
	PrintFirstLetterForeachWord(ReadString());

	system("pause>0");

	return 0;
}
