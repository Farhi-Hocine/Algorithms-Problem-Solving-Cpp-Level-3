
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
vector <string> GetClients(string FileName)
{
	fstream file;
	vector <string> Clients;
	string Line;
	file.open(FileName, ios::in);
	if (file.is_open())
	{
		while (getline(file,Line))
		{
			Clients.push_back(Line);
		}
		file.close();
		return Clients;
	}
}
void PrintHeader(short ClientsNumber)
{
	cout << endl;
	cout << setw(60) << "Clients List (" << ClientsNumber << ")" << setw(50) << "|";
	cout << "\n______________________________________________________________________________________________________________________\n";
	cout << setw(25) << "Account Number          " << "|" << setw(15) << "Pin Code     " << "|" << setw(40) << " Clients Name                         " << "|" << setw(15) << "Phone        " << "|" << setw(20) << " Account Balance |";
}

void ShowClient(sClient Client)
{
	cout << endl;
	cout << setw(25) << Client.AccountNumber << "|" << setw(15) << Client.PinCode << "|" << setw(40) << Client.Name << "|" << setw(15) << Client.Phone << "|" << setw(20) << Client.AccountBalance<<"|";

}
void PrintClients(vector <string>& Clients)
{

	for (string & Client:Clients)
	{
		ShowClient(ConvertLineToRecord(Client));
	}
}
void ShowClientsList(string FileName)
{
	vector <string> vClients ;
	vClients = GetClients(FileName);
	PrintHeader(vClients.size());
	PrintClients(vClients);
}
int main()
{
	ShowClientsList(ClientsFile);
	system("pause>0");
	return 0;
}