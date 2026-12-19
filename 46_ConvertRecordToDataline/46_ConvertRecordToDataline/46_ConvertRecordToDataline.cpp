
#include <iostream>
#include <fstream>
#include <string>
#include <vector>
#include "MyStringLib.h"
/*
	 C:\Users\PC\Desktop\Programming-advicing\Libraries
*/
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
	getline(cin, Client.AccountNumber);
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

	cout << "Account Number :"<< Client.AccountNumber<<endl;
	cout << "PinCode        :"<< Client.PinCode<<endl;
	cout << "Name           :"<<Client.Name<<endl;
	cout << "Phone          :"<< Client.Phone<<endl;
	cout << "AccountBalance :"<< Client.AccountBalance<<endl;
}
string ConvertRecordToLine(sClient Client, string Seperator ="#//#")
{
	string stClientRecord = "";
	stClientRecord += Client.AccountNumber + Seperator;
	stClientRecord += Client.PinCode + Seperator;
	stClientRecord += Client.Name + Seperator;
	stClientRecord += Client.Phone + Seperator;
	stClientRecord += to_string(Client.AccountBalance);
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

int main()
{
	cout << "\nPlease Enter Client Data: \n\n";
	sClient Client;
	string stClient;
	Client = ReadNewClient();
	cout << "\n\nClient Record for Saving is: \n";
	stClient = ConvertRecordToLine(Client);
	cout << stClient;

	cout << endl;
	cout << "Client record :\n";
	PrintClientData(ConvertLineToRecord(stClient));
	system("pause>0");
	return 0;
}