#include <iostream>
#include <cstdlib>   
#include <string>
#include <cctype>
#include <vector>
#include "MyStringLib.h"
using namespace std;
/*
	 C:\Users\PC\Desktop\Programming-advicing\Libraries
*/
vector <string> ReadClientBankData()
{
	string Data;
	vector <string> vClientData;
	cout << "\nEneter Account Number :";
	getline(cin, Data);
	vClientData.push_back(Data);

	cout << "\nEneter PinCode :";
	getline(cin, Data);
	vClientData.push_back(Data);

	cout << "\nEneter Name :";
	getline(cin, Data);
	vClientData.push_back(Data);

	cout << "\nEneter Phone :";
	getline(cin, Data);
	vClientData.push_back(Data);

	cout << "\nEneter Account Balance :";
	getline(cin, Data);
	vClientData.push_back(Data);
	return vClientData;
}

string GenerateLineFromClientData(vector <string>& vClientData,string Delim)
{
	string ClientData = "";

	for (string & Token:vClientData)
	{
		Token = MyStringLib::Trim2(Token);
	}
	return MyStringLib::JoinString(vClientData, Delim);
}

int main()
{

	vector <string> vClientData = ReadClientBankData();
	string S1 = GenerateLineFromClientData(vClientData, "#//#");
	cout << endl << S1;

	system("pause>0");

}
