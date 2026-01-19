#pragma once
#include <vector>
#include <fstream>
#include "ClsPerson.h"
#include <string>
#include <iomanip>
#include "clsInputValidate.h"
#include "CC.h"
#include "DDD.h"

class ClsBankClient : public ClsPerson
{
	string _AccountNumber;
	string _PinCode;
	string _AccountBalance;

	static enum enMode { EmptyMode = 0, UpdateMode = 1 };
	static enMode _Mode;

	void Deposit() {
		system("cls");
		ShowDeposit();
		cout << "\n Press any key to go back to Transactions Menue. . .";
		system("pause>0");
		system("cls");
	}
	void Withdraw() {
		system("cls");
		ShowWithdraw();
		cout << "\n Press any key to go back to Transactions Menue. . .";
		system("pause>0");
		system("cls");
	}
	void totalbalance() {
		system("cls");
		ShowTotalBalance();
		cout << "\n Press any key to go back to Transactions Menue. . .";
		system("pause>0");
		system("cls");
	}

	void transfer() {
		system("cls");
		ShowTransfer();
		cout << "\n Press any key to go back to Transactions Menue. . .";
		system("pause>0");
		system("cls");
	}
	static vector<string >connectclientinfo(vector<ClsBankClient> ConClient) {
		string s2 = "";
		vector <string >Vstring;
		for (ClsBankClient stc : ConClient) {
			if (stc.GetAccountNumber() != "") {
				s2 += stc.GetFirstName() + "#//#";
				s2 += stc.GetLastName() + "#//#";
				s2 += stc.GetEmail() + "#//#";
				s2 += stc.GetNumber() + "#//#";
				s2 += stc.GetAccountNumber() + "#//#";
				s2 += stc.GetPinCode() + "#//#";
				s2 += (stc.GetAccountBalance());
			}
			else {
				s2 += stc.GetFirstName();
				s2 += stc.GetLastName();
				s2 += stc.GetEmail();
				s2 += stc.GetNumber();
				s2 += stc.GetAccountNumber();
				s2 += stc.GetPinCode();
				s2 += (stc.GetAccountBalance());
			}
			Vstring.push_back(s2);
			s2 = "";
		}
		return Vstring;

	}

	static string connectclientinfo(ClsBankClient stc) {
		string s2 = "";
		if (stc.GetAccountNumber() != "") {
			s2 += stc.GetFirstName() + "#//#";
			s2 += stc.GetLastName() + "#//#";
			s2 += stc.GetEmail() + "#//#";
			s2 += stc.GetNumber() + "#//#";
			s2 += stc.GetAccountNumber() + "#//#";
			s2 += stc.GetPinCode() + "#//#";
			s2 += (stc.GetAccountBalance());
		}
		else {
			s2 += stc.GetFirstName();
			s2 += stc.GetLastName();
			s2 += stc.GetEmail();
			s2 += stc.GetNumber();
			s2 += stc.GetAccountNumber();
			s2 += stc.GetPinCode();
			s2 += (stc.GetAccountBalance());
		}
		return s2;
	}

	static vector<ClsBankClient>putclientinfoinvectorfromfile() {

		vector<ClsBankClient>Clients;
		fstream myfile;
		myfile.open("Clients.txt", ios::in);
		if (myfile.is_open()) {
			string line;
			ClsBankClient Client;
			while (getline(myfile, line)) {
				Client = client(line);
				Clients.push_back(Client);
			}
			myfile.close();
		}
		return Clients;
	}

	static vector<ClsBankClient>putclientinfoinvectorfromfile(string filename) {

		vector<ClsBankClient>Clients;
		fstream myfile;
		myfile.open(filename, ios::in);
		if (myfile.is_open()) {
			string line;
			ClsBankClient Clints;
			while (getline(myfile, line)) {
				Clints = Client(line);
				Clients.push_back(Clints);
			}
			myfile.close();
		}
		return Clients;
	}


	static ClsBankClient client(string s2) {
		vector<string>vstring1;
		vstring1 = splitstring(s2);
		ClsBankClient Client;
		Client.Firstname = vstring1[0];
		Client.LastName = vstring1[1];
		Client.Email = vstring1[2];
		Client.Number = vstring1[3];
		Client._AccountNumber = vstring1[4];
		Client._PinCode = vstring1[5];
		Client._AccountBalance = (vstring1[6]);
		ClsBankClient Client2;
		Client2 = Client;
		RemoveClient(Client);
		return Client2;
	}
	static ClsBankClient Client(string s2) {
		vector<string>vstring1;
		vstring1 = splitstring(s2);
		ClsBankClient Client;
		Client.Firstname = vstring1[0];
		Client.LastName = vstring1[1];
		Client.Email = vstring1[2];
		Client.Number = vstring1[3];
		Client._AccountNumber = vstring1[4];
		Client._PinCode = vstring1[5];
		Client._AccountBalance = (vstring1[6]);
		
		return Client;
	}
	static vector<string>splitstring(string s1) {
		vector<string>vstring;
		string delim = "#//#";
		string sword;
		short pos = 0;
		while ((pos = s1.find(delim)) != string::npos) {
			sword = s1.substr(0, pos);
			if (sword != "") {
				vstring.push_back(sword);
			}
			s1.erase(0, pos + delim.length());
		}
		if (s1 != "") {
			(vstring.push_back(s1));
		}
		return vstring;
	}
	/*static ClsBankClient RemoveClient(ClsBankClient Client) {
		Client._AccountBalance = stof("0");
		Client._AccountNumber = "";
		Client._PinCode = "";
		Client.Firstname = "";
		Client.LastName = "";
		Client.Number = "";
		Client.Email = "";
		return Client;

	}*/
public:
	ClsBankClient() {

	}
	ClsBankClient(enMode Mode, string FirstName, string LastName, string Email, string Number, string AccountNumber, string PinCode, string AccountBalance)
		: ClsPerson(FirstName, LastName, Email, Number)
	{
		_AccountBalance = AccountBalance;
		_AccountNumber = AccountNumber;
		_PinCode = PinCode;
		_Mode = Mode;
	}
	void SetAccountNumber(string accountnumber) {
		_AccountNumber = accountnumber;
	}
	string GetAccountNumber() {
		return _AccountNumber;
	}
	__declspec(property(get = AccountNumber, put = SetAccountNumber))string AccountNumber;
	void SetPinCode(string PinCode) {
		_PinCode = PinCode;
	}
	string GetPinCode() {
		return _PinCode;
	}
	__declspec(property(get = PinCode, put = SetPinCode))string PinCode;
	void SetAccountBalance(string AccountBalance) {
		_AccountBalance = AccountBalance;
	}
	string GetAccountBalance() {
		return _AccountBalance;
	}
	__declspec(property(get = AccountBalance, put = SetAccountBalance))string AccountBalance;

	static bool IsEmpty() {
		return (_Mode == enMode::EmptyMode);
	}

	static ClsBankClient Find(string AccountNumber) {
		vector<ClsBankClient>fclient;
		bool x = false;
		short counter = 0;
		fclient = putclientinfoinvectorfromfile();
		for (int i = 0; i < fclient.size(); i++) {
			if (AccountNumber == fclient[i]._AccountNumber) {
				x = true;
				break;
			}
			counter++;
		}
		if (x) {
			return fclient[counter];
		}
		else {
			ClsBankClient Client;
			RemoveClient(Client);
			Client._AccountBalance = "";
			return Client;
		}
	}
	static void FindClient() {
		cout << "                                                      ___________________________________________                                " << endl;
		cout << "\n                                                              Find Client Screen                                           " << endl;
		cout << "                                                      ___________________________________________                                " << endl;
		cout << "\n\n                                                      User: " << username << endl;
		cout << "                                                      Date: " << DD << endl << endl;
		string AccountNumber;
		cout << " Please Enter Client Account Number: ";
		cin >> AccountNumber;
		while (!ClsBankClient::IsClientExist(AccountNumber)) {
			cout << "\n Account Number is not found, choose anothor one: ";
			cin >> AccountNumber;
		}
		ClsBankClient Client = ClsBankClient::Find(AccountNumber);
		cout << "\n Client Found:-)" << endl;
		Client.Print();
	}
	static ClsBankClient Find(string AccountNumber, string PinCode) {
		vector<ClsBankClient>fclient;
		bool x = false;
		short counter = 0;
		fclient = putclientinfoinvectorfromfile();
		for (int i = 0; i < fclient.size(); i++) {

			if (AccountNumber == fclient[i]._AccountNumber && PinCode == fclient[i]._PinCode) {
				x = true;
				break;
			}
			counter++;
		}
		if (x) {
			return fclient[counter];
		}
		else {
			ClsBankClient Client;
			RemoveClient(Client);
			Client._AccountBalance = "";
			return Client;
		}
	}
	void Print() {
		if (IsClientExist(_AccountNumber)) {
			cout << "\n Client Card:" << endl;
			cout << " -------------------------" << endl;
			cout << " FirstName    : " << GetFirstName() << endl;
			cout << " LastName     : " << GetLastName() << endl;
			cout << " Full Name    : " << FullName() << endl;
			cout << " Email        : " << GetEmail() << endl;
			cout << " Phone        : " << GetNumber() << endl;
			cout << " Acc.  Number : " << _AccountNumber << endl;
			cout << " Password     : " << _PinCode << endl;
			cout << " Balance      : " << _AccountBalance << endl;
			cout << " -------------------------" << endl;
		}
		else {
			_AccountBalance = "0";
			cout << "\n Client Card:" << endl;
			cout << " -------------------------" << endl;
			cout << " FirstName    : " << GetFirstName() << endl;
			cout << " LastName     : " << GetLastName() << endl;
			cout << " Full Name    : " << FullName() << endl;
			cout << " Email        : " << GetEmail() << endl;
			cout << " Phone        : " << GetNumber() << endl;
			cout << " Acc.  Number : " << _AccountNumber << endl;
			cout << " Password     : " << _PinCode << endl;
			cout << " Balance      : " << _AccountBalance << endl;
			cout << " -------------------------" << endl;
		}
	}
	static bool IsClientExist(string AccountNumber) {
		vector<ClsBankClient>fclient;
		bool x = false;
		short counter = 0;
		fclient = putclientinfoinvectorfromfile();
		for (int i = 0; i < fclient.size(); i++) {
			counter++;
			if (AccountNumber == fclient[i]._AccountNumber) {
				x = true;
				break;
			}
		}
		if (x) {
			return true;
		}
		else {
			return false;
		}
	}
	static ClsBankClient RemoveClient(ClsBankClient& Client) {
		(Client._AccountBalance) = "";
		Client._AccountNumber = "";
		Client._PinCode = "";
		Client.Firstname = "";
		Client.LastName = "";
		Client.Number = "";
		Client.Email = "";
		return Client;

	}
	static vector<ClsBankClient>uclient() {
		vector<ClsBankClient>client;
		client = putclientinfoinvectorfromfile();
		return client;
	}
	static int counter(string AccountNumber) {
		vector<ClsBankClient>fclient;
		int x = 0;
		int counter = 0;
		fclient = putclientinfoinvectorfromfile();
		for (int i = 0; i < fclient.size(); i++) {
			if (AccountNumber == fclient[i]._AccountNumber) {
				x = true;
				break;
			}
			counter++;
		}
		if (x) {
			return counter;
		}
	}


	static void putnewclientinfoinfile(ClsBankClient Client, string AccountNumber) {
		vector<ClsBankClient>vstring;
		vector<string>Vstring;
		vstring = putclientinfoinvectorfromfile();
		RemoveClient(vstring[counter(AccountNumber)]);
		vstring[counter(AccountNumber)] = Client;
		Vstring = connectclientinfo(vstring);
		fstream myfile;
		myfile.open("Clients.txt", ios::out);
		if (myfile.is_open()) {
			for (int i = 0; i < Vstring.size(); i++) {
				if (Vstring[i] != "") {
					myfile << Vstring[i] << endl;
				}
				else {
					myfile << Vstring[i];
				}
			}
			myfile.close();
		}
	}
	static void ReadClientInfo(ClsBankClient& Client) {
		string FirstName;
		cout << "\n Enter FirstName: ";
		cin >> FirstName;
		Client.Firstname = FirstName;
		string LastName;
		cout << "\n Enter LastName: ";
		cin >> LastName;
		Client.LastName = LastName;
		string Email;
		cout << "\n Enter Email: ";
		cin >> Email;
		Client.Email = Email;
		string Phone;
		cout << "\n Enter Phone: ";
		cin >> Phone;
		Client.Number = Phone;
		string PinCode;
		cout << "\n Enter PinCode: ";
		cin >> PinCode;
		Client.PinCode = PinCode;
		string AccountBalance;
		cout << "\n Enter AccountBalance: ";
		cin >> AccountBalance;
		Client.AccountBalance = AccountBalance;

	}
	static void UpdateClient() {
		cout << "                                                      ___________________________________________                                " << endl;
		cout << "\n                                                              Update Client Info Screen                                           " << endl;
		cout << "                                                      ___________________________________________                                " << endl;
		cout << "\n\n                                                      User: " << username << endl;
		cout << "                                                      Date: " << DD << endl << endl;
		string AccountNumber;
		cout << " Please Enter Client Account Number: ";
		cin >> AccountNumber;
		while (!ClsBankClient::IsClientExist(AccountNumber)) {
			cout << "\n Account Number is not found, choose anothor one: ";
			cin >> AccountNumber;
		}
		ClsBankClient Client = ClsBankClient::Find(AccountNumber);
		Client.Print();

		vector<ClsBankClient>Vstring;
		Vstring = ClsBankClient::uclient();
		if (ClsBankClient::IsClientExist(AccountNumber)) {
			Client = Vstring[counter(AccountNumber)];
		}
		char x;
		cout << "\n\n Are you sure you want to Update this Client? y/n? ";
		cin >> x;
		if (x == 'y' || x == 'Y') {
			cout << "\n\n Update Client Info : " << endl;
			cout << " ___________________________" << endl;
			ClsBankClient::ReadClientInfo(Client);
			ClsBankClient::putnewclientinfoinfile(Client, AccountNumber);
			cout << "\n Account Updated Successfully :-)" << endl;
			Client.Print();
		}
	}
	static void putnewclientinfoinfile(string Client) {
		fstream myfile;
		myfile.open("Clients.txt", ios::out | ios::app);
		if (myfile.is_open()) {
			myfile << Client << endl;
			myfile.close();
		}
	}

	static void AddNewClient() {
		ClsBankClient stc;
		cout << "                                                      ___________________________________________                                " << endl;
		cout << "\n                                                                  Add New Client Screen                                           " << endl;
		cout << "                                                      ___________________________________________                                " << endl;
		cout << "\n\n                                                      User: " << username << endl;
		cout << "                                                      Date: " << DD << endl << endl;
		string AccountNumber;
		cout << "\n Please Enter Account Number: ";
		cin >> AccountNumber;
		while ((ClsBankClient::IsClientExist(AccountNumber))) {
			cout << "\n Account Number is Already used, Choose Anothor one: ";
			cin >> AccountNumber;
		}
		string s2;
		ClsBankClient::ReadClientInfo(stc);
		stc.AccountNumber = AccountNumber;
		s2 += stc.GetFirstName() + "#//#";
		s2 += stc.GetLastName() + "#//#";
		s2 += stc.GetEmail() + "#//#";
		s2 += stc.GetNumber() + "#//#";
		s2 += stc.GetAccountNumber() + "#//#";
		s2 += stc.GetPinCode() + "#//#";
		s2 += (stc.GetAccountBalance());
		ClsBankClient::putnewclientinfoinfile(s2);
		cout << "\n Account Added Successfully :-)" << endl;
		stc.Print();

	}
	static void DeleteClient() {
		cout << "                                                      ___________________________________________                                " << endl;
		cout << "\n                                                                  Delete Client Screen                                           " << endl;
		cout << "                                                      ___________________________________________                                " << endl;
		cout << "\n\n                                                      User: " << username << endl;
		cout << "                                                      Date: " << DD << endl << endl;
		string AccountNumber;
		cout << " Please Enter Account Number: ";
		cin >> AccountNumber;
		while (!ClsBankClient::IsClientExist(AccountNumber)) {
			cout << "\n Account Number is not found, choose anothor one: ";
			cin >> AccountNumber;
		}
		char x;
		vector<ClsBankClient>VClient;
		VClient = ClsBankClient::uclient();
		VClient[ClsBankClient::counter(AccountNumber)].Print();
		cout << "\n\n Are you sure you want to Delete this Client? y/n? ";
		cin >> x;
		short Counter = counter(AccountNumber);
		if (x == 'Y' || x == 'y') {
			ClsBankClient::RemoveClient(VClient[Counter]);
			ClsBankClient::putnewclientinfoinfile(VClient[Counter], AccountNumber);
			cout << "\n Client Deleted Successfully :-)" << endl;
			VClient[Counter].Print();
		}
	}
	static void ShowClientList() {
		vector<ClsBankClient>pclient;
		pclient = uclient();
		cout << "                                                 __________________________________________________               " << endl;
		cout << "\n			          		     	         Client List Screen  \n	     	          	    	   	                   (" << pclient.size() << ") Client(s).				" << endl;
		cout << "                                                 __________________________________________________               " << endl;
		cout << "\n\n                                                      User: " << username << endl;
		cout << "                                                      Date: " << DD << endl << endl;
		cout << "\n\n\n          ___________________________________________________________________________________________________________________________" << endl << endl;
		cout << "          | Account Number  | Client Name               | Phone           | Email                    | Pin Code     | Balance      " << endl;
		cout << "          ___________________________________________________________________________________________________________________________" << endl << endl;
		for (int i = 0; i < pclient.size(); i++) {
			cout << "          | " << left << setw(16) << pclient[i].GetAccountNumber() << "| ";
			cout << left << setw(26) << pclient[i].FullName() << "| ";
			cout << left << setw(16) << pclient[i].GetNumber() << "| ";
			cout << left << setw(25) << pclient[i].GetEmail() << "| ";
			cout << left << setw(13) << pclient[i].GetPinCode() << "| ";
			cout << left << setw(14) << pclient[i].GetAccountBalance() << endl;;

		}
		cout << endl << "          ___________________________________________________________________________________________________________________________" << endl << endl << endl << endl;
	}
	static void ShowTotalBalance() {
		vector <ClsBankClient>vclient;
		vclient = ClsBankClient::uclient();
		double sum = 0;
		cout << "\n\n                                                      User: " << username << endl;
		cout << "                                                      Date: " << DD << endl << endl;
		cout << "                                                Balance List (" << vclient.size() << ") Clients   " << endl;
		cout << "            ________________________________________________________________________________________________\n" << endl;
		cout << "                       | Account Number  | Client Name                               | Balance                         " << endl;
		cout << "            ________________________________________________________________________________________________" << endl;
		for (int i = 0; i < vclient.size(); i++) {
			cout << "                       | " << left << setw(16) << vclient[i].GetAccountNumber() << "| ";
			cout << left << setw(42) << vclient[i].FullName() << "| ";
			cout << left << setw(15) << vclient[i].GetAccountBalance() << endl;
			(sum) += stod(vclient[i].GetAccountBalance());
		}
		cout << "\n\n            ________________________________________________________________________________________________" << endl;
		cout << "                                                  Total Balance = " << sum << "                              " << endl;
	}

	static void ShowTransactions() {
		int number;
		do {
			cout << "                                                      ______________________________________                                " << endl;
			cout << "\n                                                              Transactions Screen                                            " << endl;
			cout << "                                                      ______________________________________                                " << endl;
			cout << "\n\n                                                      User: " << username << endl;
			cout << "                                                      Date: " << DD << endl << endl;
			cout << "\n                                            =========================================================                          " << endl;
			cout << "                                                                  Transactions Menue                                            " << endl;
			cout << "                                            =========================================================                           " << endl;
			cout << "                                              [1] Deposit.                                                  " << endl;
			cout << "                                              [2] Withdraw.                                                    " << endl;
			cout << "                                              [3] TotalBalance.                                                     " << endl;
			cout << "                                              [4] Transfer.                                                     " << endl;
			cout << "                                              [5] Transfer Log.                                                " << endl;
			cout << "                                              [6] Main Menue.                                                " << endl;
			cout << "                                            =========================================================                           " << endl;
			cout << "                                            Choose What do you want to do? [1 to 6]? ";
			cin >> number;
			number = clsInputValidate::ReadIntNumber("                                            Invalid Number, Enter again", number);
			number = clsInputValidate::IsReadIntNumberBetween(1, 6, "                                            Number is Out of Range, Enter again", number);
			ClsBankClient Client;
			if (number == 1) {
				Client.Deposit();
			}
			else if (number == 2) {
				Client.Withdraw();
			}
			else if (number == 3) {
				Client.totalbalance();
			}
			else if (number == 4) {
				Client.transfer();
			}
			else if (number == 5) {
				Client.transferlog();
				cout << "\n Press any key to go back to Transactions Menue. . .";
				system("pause>0");
				system("cls");
			}
			system("cls");
		} while (number != 6);
	}
	static void ShowDeposit() {
		cout << "                                                      ___________________________________________                                " << endl;
		cout << "\n                                                                  Deposit Screen                                           " << endl;
		cout << "                                                      ___________________________________________                                " << endl;
		cout << "\n\n                                                      User: " << username << endl;
		cout << "                                                      Date: " << DD << endl << endl;
		string AccountNumber;
		cout << " Please Enter Client Account Number: ";
		cin >> AccountNumber;
		while (!ClsBankClient::IsClientExist(AccountNumber)) {
			cout << "\n Client with [" << AccountNumber << "] dose not exist." << endl;
			cout << "\n Please Enter Client Account Number: ";
			cin >> AccountNumber;
		}
		vector<ClsBankClient>Client;
		int d = 0.0;
		Client = putclientinfoinvectorfromfile();
		Client[counter(AccountNumber)].Print();
		double amount;
		cout << "\n Please enter deposit amount? ";
		cin >> amount;
		char ch;
		cout << "\n Are you sure you want to perform this transaction? ";
		cin >> ch;
		if (ch == 'y' || ch == 'Y') {
			d = stod(Client[counter(AccountNumber)].GetAccountBalance());
			d += amount;
			Client[counter(AccountNumber)]._AccountBalance = to_string(d);
			putnewclientinfoinfile(Client[counter(AccountNumber)], AccountNumber);
			cout << "\n Amount Deposited Successfully." << endl;
			cout << "\n New Balance is: " << Client[counter(AccountNumber)]._AccountBalance << endl;
		}
	}
	static void ShowWithdraw() {
		cout << "                                                      ___________________________________________                                " << endl;
		cout << "\n                                                                 WithDraw Screen                                           " << endl;
		cout << "                                                      ___________________________________________                                " << endl;
		cout << "\n\n                                                      User: " << username << endl;
		cout << "                                                      Date: " << DD << endl << endl;
		string AccountNumber;
		cout << " Please Enter Client Account Number: ";
		cin >> AccountNumber;
		while (!ClsBankClient::IsClientExist(AccountNumber)) {
			cout << "\n Client with [" << AccountNumber << "] dose not exist." << endl;
			cout << "\n Please Enter Client Account Number: ";
			cin >> AccountNumber;
		}
		vector<ClsBankClient>Client;
		int d = 0.0;
		Client = putclientinfoinvectorfromfile();
		Client[counter(AccountNumber)].Print();
		double amount;
		cout << "\n Please enter deposit amount? ";
		cin >> amount;
		char ch;
		cout << "\n Are you sure you want to perform this transaction? ";
		cin >> ch;
		if (ch == 'y' || ch == 'Y') {
			d = stod(Client[counter(AccountNumber)].GetAccountBalance());
			d -= amount;
			if (d > 0) {
				Client[counter(AccountNumber)]._AccountBalance = to_string(d);
				putnewclientinfoinfile(Client[counter(AccountNumber)], AccountNumber);
				cout << "\n Amount Withdraw Successfully." << endl;
				cout << "\n New Balance is: " << Client[counter(AccountNumber)]._AccountBalance << endl;
			}
			else {
				cout << "\n Cannot withdraw, Insuffecient Balance!" << endl;
				cout << "\n Amount to withdraw is: " << amount << endl;
				cout << " Your Balance is: " << Client[counter(AccountNumber)]._AccountBalance << endl;
			}
		}
	}
	static void ShowTransfer() {
		cout << "                                                      ___________________________________________                                " << endl;
		cout << "\n                                                                Trandsfer Screen                                           " << endl;
		cout << "                                                      ___________________________________________                                " << endl;
		cout << "\n\n                                                      User: " << username << endl;
		cout << "                                                      Date: " << DD << endl << endl;
		string AccountNumber;
		cout << "\n\n Please Enter Account Number to Transfer From: ";
		cin >> AccountNumber;
		while (!ClsBankClient::IsClientExist(AccountNumber)) {
			cout << "\n Client with [" << AccountNumber << "] dose not exist." << endl;
			cout << "\n Please Enter Account Number to Transfer From: ";
			cin >> AccountNumber;
		}

		vector<ClsBankClient>Client;
		int d = 0.0;
		Client = putclientinfoinvectorfromfile();
		cout << "\n Client Card:" << endl;
		cout << " -------------------------" << endl;
		cout << " Full Name    : " << Client[counter(AccountNumber)].FullName() << endl;
		cout << " Acc.  Number : " << Client[counter(AccountNumber)]._AccountNumber << endl;
		cout << " Balance      : " << Client[counter(AccountNumber)]._AccountBalance << endl;
		cout << " -------------------------\n" << endl;

		string AccountNumber1;
		cout << "Please Enter Account Number to Transfer To: ";
		cin >> AccountNumber1;
		while (!ClsBankClient::IsClientExist(AccountNumber1)) {
			cout << "\n Client with [" << AccountNumber1 << "] dose not exist." << endl;
			cout << "\n Please Enter Account Number to Transfer To: ";
			cin >> AccountNumber1;
		}
		cout << "\n Client Card:" << endl;
		cout << " -------------------------" << endl;
		cout << " Full Name    : " << Client[counter(AccountNumber1)].FullName() << endl;
		cout << " Acc.  Number : " << Client[counter(AccountNumber1)]._AccountNumber << endl;
		cout << " Balance      : " << Client[counter(AccountNumber1)]._AccountBalance << endl;
		cout << " -------------------------\n" << endl;
		int amount;
		cout << "\n Enter Transfer Amount? ";
		cin >> amount;
		int x = stod(Client[counter(AccountNumber1)].GetAccountBalance());
		d = stod(Client[counter(AccountNumber)].GetAccountBalance());
		while ((d - amount) <= 0) {
			cout << "\n\n Amount Exceeds the available Balance, Enter Anothor Amount ? ";
			cin >> amount;
		}
		d -= amount;
		Client[counter(AccountNumber)]._AccountBalance = to_string(d);
		x += amount;
		Client[counter(AccountNumber1)]._AccountBalance = to_string(x);

		char ch;
		cout << "\n Are you sure you want to perform this operation? y/n? ";
		cin >> ch;
		if (ch == 'y' || ch == 'Y') {

			putnewclientinfoinfile(Client[counter(AccountNumber)], AccountNumber);
			putnewclientinfoinfile(Client[counter(AccountNumber1)], AccountNumber1);
			cout << "\n Amount Withdraw Successfully." << endl;

			cout << "\n Client Card:" << endl;
			cout << " -------------------------" << endl;
			cout << " Full Name    : " << Client[counter(AccountNumber)].FullName() << endl;
			cout << " Acc.  Number : " << Client[counter(AccountNumber)]._AccountNumber << endl;
			cout << " Balance      : " << Client[counter(AccountNumber)]._AccountBalance << endl;
			cout << " -------------------------\n" << endl;

			cout << "\n Client Card:" << endl;
			cout << " -------------------------" << endl;
			cout << " Full Name    : " << Client[counter(AccountNumber1)].FullName() << endl;
			cout << " Acc.  Number : " << Client[counter(AccountNumber1)]._AccountNumber << endl;
			cout << " Balance      : " << Client[counter(AccountNumber1)]._AccountBalance << endl;
			cout << " -------------------------\n" << endl;

			clsDate date;
			string X = "";
			time_t v = time(0);
			tm* now = localtime(&v);
			string y = date.DateToString() + " - " + to_string(abs(now->tm_hour)) + ":" + to_string(now->tm_min) + ":" + to_string(now->tm_sec);
			X = y + "#//#" + AccountNumber + "#//#" + AccountNumber1 + "#//#" + to_string(amount) + "#//#" + Client[counter(AccountNumber)]._AccountBalance + "#//#" + Client[counter(AccountNumber1)]._AccountBalance + "#//#" + username;
			fstream MyFile;
			MyFile.open("transferlog.txt", ios::out | ios::app);
			if (MyFile.is_open()) {
				MyFile << X << endl;
			}
		}
	
	}

	static string DcitoBin(int number) {
		vector<int>V;
		for (int i = 0; i < 10; i++) {
			V.push_back(number % 2);
			number /= 2;
		}
		int arr[10];
		for (int i = 9; i >= 0; i--) {
			arr[i] = V[9 - i];
		}
		string s = "";
		for (int i = 0; i < 10; i++) {
			s += to_string(arr[i]);
		}
		return s;
	}
	
	static void transferlog() {
		system("cls");
		vector<ClsBankClient>pclient;
		pclient = putclientinfoinvectorfromfile("transferlog.txt");
		cout << "                                          __________________________________________________               " << endl;
		cout << "\n			          		     Transfer Log list Screen  \n	                	   	                   (" << pclient.size() << ") Record(s).				" << endl;
		cout << "                                          __________________________________________________               " << endl;
		cout << "\n\n                                                      User: " << username << endl;
		cout << "                                                      Date: " << DD << endl << endl;
		cout << "\n\n\n          ________________________________________________________________________________________________________" << endl << endl;
		cout << "          | Date/Time              | s.Acct  | d.Acct  | Amount   | s.Balance    | d.Balance    | User  " << endl;
		cout << "          ________________________________________________________________________________________________________" << endl << endl;
		ClsBankClient Client ;
		for (int i = 0; i < pclient.size(); i++) {
			Client = pclient[i];
			cout << "          | " << left << setw(23) << Client.GetFirstName() << "| ";
			cout << left << setw(8) << pclient[i].GetLastName() << "| ";
			cout << left << setw(8) << Client.GetEmail()<< "| ";
			cout << left << setw(9) << Client.GetNumber() << "| ";
			cout << left << setw(13) << Client._AccountNumber << "| ";
			cout << left << setw(13) << Client._PinCode << "| ";
			cout << left << setw(8) << Client._AccountBalance << endl;

		}
		cout << endl << "          ________________________________________________________________________________________________________" << endl << endl << endl << endl;
	}
};