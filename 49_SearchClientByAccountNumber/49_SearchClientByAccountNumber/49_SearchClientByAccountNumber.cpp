#include <iostream>
#include <fstream>
#include <string>
#include <vector>
#include <iomanip>
#include "MyStringLib.h"
/*
	 C:\Users\PC\Desktop\Programming-advicing\Libraries
*/
const string ClientsFile = "Clients_Lists.txt";
using namespace std;
struct sClient
{
	string AccountNumber="";
	string PinCode="";
	string Name="";
	string Phone="";
	double AccountBalance=0;
};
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
vector <sClient> GetClients(string FileName)
{
	fstream file;
	vector <sClient> Clients;
	string Line;
	file.open(FileName, ios::in);
	if (file.is_open())
	{
		while (getline(file, Line))
		{
			Clients.push_back(ConvertLineToRecord(Line));
		}
		file.close();
		return Clients;
	}
}
void PrintClientCard(sClient Client)
{
	cout << "\nThe following are the client details:\n";
	cout << "\nAccout Number: " << Client.AccountNumber;
	cout << "\nPin Code : " << Client.PinCode;
	cout << "\nName : " << Client.Name;
	cout << "\nPhone : " << Client.Phone;
	cout << "\nAccount Balance: " << Client.AccountBalance;
}
bool FindClient(string FileName, string AccountNumber,sClient &Client)
{
	vector <sClient> Clients;
	Clients = GetClients(FileName);

	for (sClient& C :Clients)
	{
		if (C.AccountNumber == AccountNumber)
		{
			Client = C;
			return true;
		}	
	}
	return false;
}

int main()
{
	sClient Client;

	if (FindClient(ClientsFile, "B111", Client))
		PrintClientCard(Client);
	else
		cout << "No Client found";

	system("pause>0");
	return 0;
}