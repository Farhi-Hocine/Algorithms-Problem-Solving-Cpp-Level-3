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
	string AccountNumber;
	string PinCode;
	string Name;
	string Phone;
	double AccountBalance;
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
void PrintHeader(short ClientsNumber)
{
	cout << "\n\t\t\t\t\tClient List (" << ClientsNumber << ")Client(s).";
	cout << "\n_______________________________________________________";
	cout << "_________________________________________\n" << endl;
	cout << "| " << left << setw(15) << "Accout Number";
	cout << "| " << left << setw(10) << "Pin Code";
	cout << "| " << left << setw(40) << "Client Name";
	cout << "| " << left << setw(12) << "Phone";
	cout << "| " << left << setw(12) << "Balance";
	cout << "\n_______________________________________________________";
	cout << "_________________________________________\n" << endl;
}

void ShowClient(sClient Client)
{
	cout << "| " << setw(15) << left << Client.AccountNumber;
	cout << "| " << setw(10) << left << Client.PinCode;
	cout << "| " << setw(40) << left << Client.Name;
	cout << "| " << setw(12) << left << Client.Phone;
	cout << "| " << setw(12) << left << Client.AccountBalance;
	cout << endl;
}
void PrintClients(vector <sClient>& Clients)
{

	for (sClient& Client : Clients)
	{
		ShowClient(Client);
	}
}
void ShowClientsList(string FileName)
{
	vector <sClient> vClients = GetClients(FileName);
	PrintHeader(vClients.size());
	PrintClients(vClients);
}
int main()
{
	ShowClientsList(ClientsFile);
	system("pause>0");
	return 0;
}