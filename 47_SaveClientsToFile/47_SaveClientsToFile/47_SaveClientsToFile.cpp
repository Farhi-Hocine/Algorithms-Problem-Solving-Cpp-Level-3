
#include <iostream>
#include <fstream>
#include <string>
#include <vector>
#include "MyStringLib.h"
/*
	 C:\Users\PC\Desktop\Programming-advicing\Libraries
*/
const string ClientsFile = "Clients_Lists.txt";
using namespace std;
struct sClient
{
	string AccountNumber;
	string PinCode;
	string Name;
	string Phone;
	double AccountBalance;
};
sClient ReadNewClient()
{
	sClient Client;
	cout << "Enter Account Number? ";
	getline(cin >>ws, Client.AccountNumber);
	cout << "Enter PinCode? ";
	getline(cin, Client.PinCode);
	cout << "Enter Name? ";
	getline(cin, Client.Name);
	cout << "Enter Phone? ";
	getline(cin, Client.Phone);
	cout << "Enter AccountBalance? ";
	cin >> Client.AccountBalance;
	return Client;
}
void PrintClientData(sClient Client)
{

	cout << "Account Number :" << Client.AccountNumber << endl;
	cout << "PinCode        :" << Client.PinCode << endl;
	cout << "Name           :" << Client.Name << endl;
	cout << "Phone          :" << Client.Phone << endl;
	cout << "AccountBalance :" << Client.AccountBalance << endl;
}
string ConvertRecordToLine(sClient Client, string Seperator = "#//#")
{
	string stClientRecord = "";

	stClientRecord += MyStringLib::Trim2(Client.AccountNumber) + Seperator;
	stClientRecord += MyStringLib::Trim2(Client.PinCode )+ Seperator;
	stClientRecord += MyStringLib::Trim2(Client.Name) + Seperator;
	stClientRecord += MyStringLib::Trim2(Client.Phone) + Seperator;
	stClientRecord += MyStringLib::Trim2(to_string(Client.AccountBalance));
	return stClientRecord;
}
sClient ConvertLineToRecord(string stClientRecord, string Seperator = "#//#")
{
	sClient Client;
	vector <string> vClientRecord;
	vClientRecord = MyStringLib::SplitString(stClientRecord, Seperator);
	Client.AccountNumber = vClientRecord[0];
	Client.PinCode = vClientRecord[1];
	Client.Name = vClientRecord[2];
	Client.Phone = vClientRecord[3];
	Client.AccountBalance = stod(vClientRecord[4]);//cast string to double

	return Client;
}
void SaveClientToFile(string File,const string& Line)
{
	fstream file;
	file.open(File, ios::out | ios::app);
	if (file.is_open())
	{
		file << Line << endl;
		cout << "\nThe Client data is saved Succesfuly";
		file.close();
	}
	else
	{
		cout << "\nThe Client data does not be saved .";
	}
}
void AddNewClient()
{
	cout << "\nAdding new client : \n";
	string Line = ConvertRecordToLine(ReadNewClient());
	SaveClientToFile(ClientsFile,Line);
}
void AddClientsToFile()
{
	char C1 = 'Y';
	do
	{
		system("cls");
		AddNewClient();
		cout << " .Do you Want to add more clients ?";
		cin >> C1;

	} while (toupper(C1) =='Y');
}

int main()
{
	AddClientsToFile();
	system("pause>0");
	return 0;
}