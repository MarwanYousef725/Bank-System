#pragma once
#include "ClsFindClient.h"
#include <cctype>
class ClsCurrency 
{
private:
	string _Country;
	string _Code;
	string _Name;
	string _Rate;

	static int IsReadIntNumberBetween(int from, int to, string massage, int number) {
		if (from > to) {
			int temp = from;
			from = to;
			to = temp;
		}
		while (number < from || number > to) {
			cout << massage << endl;
			cout << " ";
			cin >> number;
			while (cin.fail()) {
				cin.clear();
				cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
				cout << " Invalid Number, Enter again" << endl;
				cout << " ";
				cin >> number;
			}
		}
		return number;
	}

	static int ReadIntNumber(string Massage, int number) {
		while (cin.fail()) {
			cin.clear();
			cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
			cout << Massage << endl;
			cout << " ";
			cin >> number;
		}
		return number;
	}

	static double ReadDblNumber(string Massage, double number) {
		while (cin.fail()) {
			cin.clear();
			cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
			cout << Massage << endl;
			cout << " ";
			cin >> number;
		}
		return number;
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

	static ClsCurrency Client(string s2) {
		vector<string>vstring1;
		vstring1 = splitstring(s2);
		ClsCurrency Client;
		Client._Country = vstring1[0];
		Client._Code = vstring1[1];
		Client._Name = vstring1[2];
		Client._Rate = (vstring1[3]);

		return Client;
	}
	static vector<ClsCurrency>putclientinfoinvectorfromfile(string filename) {

		vector<ClsCurrency>Clients;
		fstream myfile;
		myfile.open(filename, ios::in);
		if (myfile.is_open()) {
			string line;
			ClsCurrency Clints;
			while (getline(myfile, line)) {
				Clints = Client(line);
				Clients.push_back(Clints);
			}
			myfile.close();
		}
		return Clients;
	}

	static vector<string >connectclientinfo(vector<ClsCurrency> ConClient) {
		string s2 = "";
		vector <string >Vstring;
		for (ClsCurrency stc : ConClient) {
			if (stc._Country != "") {
				s2 += stc._Country + "#//#";
				s2 += stc._Code + "#//#";
				s2 += stc._Name + "#//#";
				s2 += (stc._Rate);
			}
			else {
				s2 += stc._Country;
				s2 += stc._Code;
				s2 += stc._Name;
				s2 += (stc._Rate);
			}
			Vstring.push_back(s2);
			s2 = "";
		}
		return Vstring;
	}

	static void putnewclientinfoinfile(vector<string>Vstring) {
		fstream myfile;
		myfile.open("Currencies.txt", ios::out);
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

	static int counter(string Code) {
		vector<ClsCurrency>VC;
		VC = putclientinfoinvectorfromfile("Currencies.txt");
		char x = false;
		short count = 0;
		string s = "";
		string S = "";
		vector<string> vstring;
		for (int i = 0; i < Code.length(); i++) {
			s += tolower(Code[i]);
		}
		for (int i = 0; i < VC.size(); i++) {
			for (int j = 0; j < (VC[i]._Code.size()); j++) {
				S += tolower(VC[i]._Code[j]);
			}
			vstring.push_back(S);
			S = "";
		}
		for (int i = 0; i < vstring.size(); i++) {
			if (s == vstring[i]) {
				x = true;
				break;
			}
			count++;
		}
		if (x) {
			return count;
		}
	}

	static int counterc(string Code) {
		vector<ClsCurrency>VC;
		VC = putclientinfoinvectorfromfile("Currencies.txt");
		char x = false;
		short count = 0;
		string s = "";
		string S = "";
		vector<string> vstring;
		for (int i = 0; i < Code.length(); i++) {
			s += tolower(Code[i]);
		}
		for (int i = 0; i < VC.size(); i++) {
			for (int j = 0; j < (VC[i]._Country.size()); j++) {
				S += tolower(VC[i]._Country[j]);
			}
			vstring.push_back(S);
			S = "";
		}
		for (int i = 0; i < vstring.size(); i++) {
			if (s == vstring[i]) {
				x = true;
				break;
			}
			count++;
		}
		if (x) {
			return count;
		}
	}


	static bool IF(string Code) {
		vector<ClsCurrency>VC;
		VC = putclientinfoinvectorfromfile("Currencies.txt");
		char x = false;
		short count = 0;
		string s = "";
		string S = "";
		vector<string> vstring;
		for (int i = 0; i < Code.length(); i++) {
			s += tolower(Code[i]);
		}
		for (int i = 0; i < VC.size(); i++) {
			for (int j = 0; j < (VC[i]._Code.size()); j++) {
				S += tolower(VC[i]._Code[j]);
			}
			vstring.push_back(S);
			S = "";
		}
		for (int i = 0; i < vstring.size(); i++) {
			if (s == vstring[i]) {
				x = true;
				break;
			}
		}
		return x;
	}

	 void PrintCurrency() {
		cout << "\n Currency Card: " << endl;
		cout << " ________________________________" << endl;
		cout << " Country    : " << _Country << endl;
		cout << " Code       : " << _Code << endl;
		cout << " Name       : " << _Name << endl;
		cout << " Rate(1$) = : " << _Rate << endl;
		cout << " ________________________________" << endl;
	}

	static void ShowCurrencies() {
		system("cls");
		showcurrencies();
		cout << "\n Press any key to go back to Currency Exchange Main. . .";
		system("pause>0");
		system("cls");
	}

	static void FindCurrency() {
		system("cls");
		findcurrency();
		cout << "\n Press any key to go back to Currency Exchange Menue. . .";
		system("pause>0");
		system("cls");
	}

	static void UpdateRate() {
		system("cls");
		updaterate();
		cout << "\n Press any key to go back to Currency Exchange Menue. . .";
		system("pause>0");
		system("cls");
	}
	static void CurrencyCalculator() {
		system("cls");
		currencycalculator();
		cout << "\n Press any key to go back to Currency Exchange Menue. . .";
		system("pause>0");
		system("cls");
	}

	static void showcurrencies() {
		vector <ClsCurrency>VC;
		VC = putclientinfoinvectorfromfile("Currencies.txt");
		cout << "\n                                               _______________________________________                                " << endl << endl;
		cout << "                                                         Currencies List Screen                                       " << endl;
		cout << "                                                           (" << VC.size() << ") Currency                                  " << endl;
		cout << "                                               _______________________________________                                " << endl << endl;
		cout << "\n                                                      User: " << username << endl;
		cout << "                                                      Date: " << DD << endl << endl;
		cout << "\n\n       ______________________________________________________________________________________________________________" << endl;
		cout << "       | Country                            | Code     | Name                                         | Rate/(1$)  " << endl;
		cout << "       ______________________________________________________________________________________________________________" << endl << endl;
		for (int i = 0; i < VC.size(); i++) {
			cout << "       | " << left << setw(35) << VC[i]._Country << "| ";
			cout << left << setw(9) << VC[i]._Code << "| ";
			cout << left << setw(45) << VC[i]._Name << "| ";
			cout << left << setw(12) << VC[i]._Rate << endl;
		}
		cout << "\n\n       ______________________________________________________________________________________________________________" << endl << endl;
	}

	static void findcurrency() {
		cout << "                                                      _______________________________________                                " << endl;
		cout << "\n                                                              Find Currency Screen                                            " << endl;
		cout << "                                                      _______________________________________                                " << endl;
		cout << "\n\n                                                      User: " << username << endl;
		cout << "                                                      Date: " << DD << endl << endl;
		vector<ClsCurrency>VC;
		bool x = false;
		VC = putclientinfoinvectorfromfile("Currencies.txt");
		short op;
		cout << "\n Find By: [1] Code or [2] Country ? ";
		cin >> op;
		op = ReadIntNumber(" Invalid Number, Enter again", op);
		op = IsReadIntNumberBetween(1, 2, " Number is Out of Range, Enter again", op);
		string Code, Country;
		if (op == 1) {
			cout << "\n Enter Currency Code: ";
			cin >> Code;
			if (IF(Code)) {
				cout << "\n Currency Found :-)" << endl;
				VC[counter(Code)].PrintCurrency();
			}
		}
		else {
			cout << "\n Please Enter Country Name: ";
			string q;
			getline(cin, q);
			getline(cin, Country);
			string s = "";
			string S = "";
			vector<string> vstring;
			for (int i = 0; i < Country.length(); i++) {
				s += tolower(Country[i]);
			}
			for (int i = 0; i < VC.size(); i++) {
				for (int j = 0; j < (VC[i]._Country.size()); j++) {
					S += tolower(VC[i]._Country[j]);
				}
				vstring.push_back(S);
				S = "";
			}
			for (int i = 0; i < vstring.size(); i++) {
				if (s == vstring[i]) {
					x = true;
					break;
				}
			}
			if (x) {
				cout << "\n Currency Found :-)" << endl;
				VC[counterc(s)].PrintCurrency();
			}
		}
	}

	static void updaterate() {
		cout << "                                                      _______________________________________                                " << endl;
		cout << "\n                                                              Update Currency Screen                                            " << endl;
		cout << "                                                      _______________________________________                                " << endl;
		cout << "\n\n                                                      User: " << username << endl;
		cout << "                                                      Date: " << DD << endl << endl;
		vector<ClsCurrency>VC;
		bool x = false;
		VC = putclientinfoinvectorfromfile("Currencies.txt");
		string Code;
		cout << "\n Please Enter Currency Code: ";
		cin >> Code;
		string s = "";
		string S = "";
		vector<string> vstring;
		for (int i = 0; i < Code.length(); i++) {
			s += tolower(Code[i]);
		}
		for (int i = 0; i < VC.size(); i++) {
			for (int j = 0; j < (VC[i]._Code.size()); j++) {
				S += tolower(VC[i]._Code[j]);
			}
			vstring.push_back(S);
			S = "";
		}
		for (int i = 0; i < vstring.size(); i++) {
			if (s == vstring[i]) {
				x = true;
				break;
			}
		}
		if (x) {
			VC[counter(s)].PrintCurrency();
			char y;
			cout << "\n Are you sure you want to update the rate of this Currency? y/n? ";
			cin >> y;
			if (y == 'y' || y == 'Y') {
				cout << "\n\n Update Currency Rate: " << endl;
				cout << " ______________________________" << endl;
				cout << "\n Enter New Rate: ";
				double rate;
				cin >> rate;
				rate = ReadDblNumber(" Invalid Number, Enter again", rate);
				VC[counter(Code)]._Rate = to_string(rate);
				cout << "\n\n Currency Rate Updated Successfully :-) ";
				putnewclientinfoinfile(connectclientinfo(VC));
				VC[counter(Code)].PrintCurrency();
			}
		}
	}

	static void currencycalculator() {
	    vector<ClsCurrency>VC;
		bool x = false;
		char W;
		VC = putclientinfoinvectorfromfile("Currencies.txt");
		string Code1, Code2;
		double amount;
		do {
			cout << "                                                      _______________________________________                                " << endl;
			cout << "\n                                                           Currency Calculator Screen                                            " << endl;
			cout << "                                                      _______________________________________                                " << endl;
			cout << "\n\n                                                      User: " << username << endl;
			cout << "                                                      Date: " << DD << endl << endl;
			cout << " Please Enter Currency1 Code: ";
			cin >> Code1;
			while (!IF(Code1)) {
				cout << "\n (" << Code1 << ") Not Found, Please Enter Currency1 Code again: ";
				cin >> Code1;
			}
			cout << "\n Please Enter Currency2 Code: ";
			cin >> Code2;
			while (!IF(Code2)) {
				cout << "\n (" << Code2 << ") Not Found, Please Enter Currency2 Code again: ";
				cin >> Code2;
			}
			cout << "\n Enter Amount Exchange: ";
			cin >> amount;
			amount = ReadIntNumber(" Invalid Number, Enter again", amount);
			cout << "\n\n Convert From: " << endl;
			cout << " ________________________________\n" << endl;
			cout << " Country    : " << VC[counter(Code1)]._Country << endl;
			cout << " Code       : " << VC[counter(Code1)]._Code << endl;
			cout << " Name       : " << VC[counter(Code1)]._Name << endl;
			cout << " Rate(1$) = : " << VC[counter(Code1)]._Rate << endl;
			cout << " ________________________________" << endl;
			short count = counter(Code1);
			short couner = counter(Code2);
			cout << "\n " << amount << " " << (VC[count]._Code) << " = " << amount / stod(VC[count]._Rate) << " " << (VC[couner]._Code) << endl;
			cout << "\n Do you want to perform anothor calculation? y/n? ";
			cin >> W;

			system("cls");
		} while (W == 'y' || W == 'Y');
	}

public:
	static void CurrencyExchange() {
		system("cls");
		int number;
		do {
			cout << "                                                      _______________________________________                                " << endl;
			cout << "\n                                                          Currency Exchange Main Screen                                            " << endl;
			cout << "                                                      _______________________________________                                " << endl;
			cout << "\n\n                                                      User: " << username << endl;
			cout << "                                                      Date: " << DD << endl << endl;
			cout << "\n                                            =========================================================                          " << endl;
			cout << "                                                                  Currency Exchange Menue                                            " << endl;
			cout << "                                            =========================================================                           " << endl;
			cout << "                                              [1] List Currencies.                                                  " << endl;
			cout << "                                              [2] Find Currency.                                                    " << endl;
			cout << "                                              [3] Update Rate.                                                     " << endl;
			cout << "                                              [4] Currency Calculator.                                                " << endl;
			cout << "                                              [5] Main Menue.                                                " << endl;
			cout << "                                            =========================================================                           " << endl;
			cout << "                                            Choose What do you want to do? [1 to 5]? ";
			cin >> number;
			number = clsInputValidate::ReadIntNumber("                                            Invalid Number, Enter again", number);
			number = clsInputValidate::IsReadIntNumberBetween(1, 5, "                                            Number is Out of Range, Enter again", number);
			if (number == 1) {
				ClsCurrency::ShowCurrencies();
			}
			else if (number == 2) {
				ClsCurrency::FindCurrency();
			}
			else if (number == 3) {
				ClsCurrency::UpdateRate();
			}
			else if (number == 4) {
				ClsCurrency::CurrencyCalculator();
			}
			system("cls");
		} while (number != 5);
	}
};

