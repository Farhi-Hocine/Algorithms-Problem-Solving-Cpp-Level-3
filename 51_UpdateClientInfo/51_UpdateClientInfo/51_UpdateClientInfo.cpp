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
	string AccountNumber = "";
	string PinCode = "";
	string Name = "";
	string Phone = "";
	double AccountBalance = 0;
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
string ConvertRecordToLine(sClient Client, string Seperator = "#//#")
{
	string stClientRecord = "";

	stClientRecord += MyStringLib::Trim2(Client.AccountNumber) + Seperator;
	stClientRecord += MyStringLib::Trim2(Client.PinCode) + Seperator;
	stClientRecord += MyStringLib::Trim2(Client.Name) + Seperator;
	stClientRecord += MyStringLib::Trim2(Client.Phone) + Seperator;
	stClientRecord += MyStringLib::Trim2(to_string(Client.AccountBalance));
	return stClientRecord;
}
void SaveClientsToFile(vector <sClient>& Clients)
{
	fstream file;
	file.open(ClientsFile, ios::out);
	if (file.is_open())
	{
		for (sClient& Client : Clients)
		{
			file << ConvertRecordToLine(Client);
			file << endl;
		}
		cout << "\nThe Client data is Update Succesfuly";
		file.close();
	}
	else
	{
		cout << "\nThe Client data does not be Deleted .";
	}
}
vector <sClient> LoadClientsDataFromFile(string FileName)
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
bool FindClient(vector <sClient>& Clients, string AccountNumber, sClient& Client, short& pos)
{
	for (short i = 0; i < Clients.size(); i++)
	{
		if (Clients[i].AccountNumber == AccountNumber)
		{
			Client = Clients[i];
			pos = i;
			return true;
		}
	}
	return false;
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
bool ConfirmUpdateOperation(sClient Client)
{
	char res = 'n';
	cout << "\nAre you sure to Update ? ";
	PrintClientCard(Client);
	cout << "\n\nY/N  : ";
	cin >> res;
	return toupper(res) == 'Y';
}
void UpdateClientInfo(vector <sClient>& vClients, short pos)
{
	cout << "\nEnter PinCode :";
	getline(cin >> ws, vClients[pos].PinCode);

	cout << "\nEnter Name :";
	getline(cin >> ws, vClients[pos].Name);

	cout << "\nEnter Phone :";
	getline(cin >> ws, vClients[pos].Phone);

	cout << "\nEnter Account Balance :";
	cin >> vClients[pos].AccountBalance;
}

void UpdateClientByAccountNumber(string AccountNumber, vector <sClient>& Clients)
{
	short pos = 0;
	sClient Client;
	if (FindClient(Clients, AccountNumber, Client, pos))
	{
		if (ConfirmUpdateOperation(Client))
		{
			UpdateClientInfo(Clients, pos);
			SaveClientsToFile(Clients);
		}
		else
			cout << "\nThe Client is not been Updated";
	}
	else
		cout << "\nNo Client found";
}

int main()
{
	string AccountNumber = "B111";
	vector <sClient> Clients = LoadClientsDataFromFile(ClientsFile);

	UpdateClientByAccountNumber(AccountNumber, Clients);

	system("pause>0");
	return 0;
}