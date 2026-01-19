#pragma once
//#include <iostream>
//#include "clsInputValidate.h"
#include "ClsFindClient.h"
#include "ClsUsers.h"
#include "cccc.h"
#include "ClsDate.h"
#include "DDD.h"
#include "ClsCurrency.h"
using namespace std;
class ClsMainScreen
{
	static void ShowClientList() {
		system("cls");
		ClsBankClient::ShowClientList();
		cout << "\n Press any key to go back to Main Menue. . .";
		system("pause>0");
		system("cls");
	}
	static void AddNewClient() {
		system("cls");
		ClsBankClient::AddNewClient();
		cout << "\n Press any key to go back to Main Menue. . .";
		system("pause>0");
		system("cls");
	}
	static void DeleteClient() {
		system("cls");
		ClsBankClient::DeleteClient();
		cout << "\n Press any key to go back to Main Menue. . .";
		system("pause>0");
		system("cls");
	}
	static void UpdateClient() {
		system("cls");
		ClsBankClient::UpdateClient();
		cout << "\n Press any key to go back to Main Menue. . .";
		system("pause>0");
		system("cls");
	}
	static void FindClient() {
		system("cls");
		ClsBankClient::FindClient();
		cout << "\n Press any key to go back to Main Menue. . .";
		system("pause>0");
		system("cls");
	}
	static void Transactions() {
		system("cls");
		ClsBankClient::ShowTransactions();
		system("cls");
	}
	static void ManageUsers() {
		system("cls");
		ClsUsers::ManageUsers();
		system("cls");
	}
	static void AccessDenied() {
		system("cls");
		cout << "                                                      ___________________________________________                                " << endl;
		cout << "\n                                                         Access Denied Contact Your Admain                                                    " << endl; cout << "                                                      ___________________________________________                                " << endl;
		cout << "\n Press any key to go back to Main Menue. . .";
		system("pause>0");
		system("cls");
	}
	static void Loginreg() {
		system("cls");
		ClsUsers::ShowLoginReg();
		cout << "\n Press any key to go back to Main Menue. . .";
		system("pause>0");
		system("cls");
	}
public:
	static void ShowMainMenue() {
		system("cls");
		int number;
		do {
			cout << "                                                      ______________________________________                                " << endl;
			cout << "\n                                                                   Main Screen                                            " << endl;
			cout << "                                                      ______________________________________                                " << endl;
			cout << "\n\n                                                      User: " << username << endl;
			cout << "                                                      Date: " << DD << endl << endl;
			cout << "\n                                            =========================================================                          " << endl;
			cout << "                                                                      Main Menue                                            " << endl;
			cout << "                                            =========================================================                           " << endl;
			cout << "                                              [1] Show Client List.                                                  " << endl;
			cout << "                                              [2] Add New Client.                                                    " << endl;
			cout << "                                              [3] Delete Client.                                                     " << endl;
			cout << "                                              [4] Update Client Info.                                                " << endl;
			cout << "                                              [5] Find Client.                                                       " << endl;
			cout << "                                              [6] Transactions.                                                      " << endl;
			cout << "                                              [7] Manage Users.                                                      " << endl;
			cout << "                                              [8] Login Register.                                                            " << endl;
			cout << "                                              [9] Currency Exchange.                                                            " << endl;
			cout << "                                              [10] Logout.                                                            " << endl;
			cout << "                                            =========================================================                           " << endl;
			cout << "                                            Choose What do you want to do? [1 to 10]? ";
			cin >> number;
			number = clsInputValidate::ReadIntNumber("                                            Invalid Number, Enter again", number);
			number = clsInputValidate::IsReadIntNumberBetween(1, 10, "                                            Number is Out of Range, Enter again", number);
			if (number == 1) {
				char y = ClsBankClient::DcitoBin(stoi(CurrentUser))[9];
				if (y == '1' || CurrentUser == "-1") {
					ShowClientList();
				}
				else {
					AccessDenied();
				}
			}
			else if (number == 2) {
				char y = ClsBankClient::DcitoBin(stoi(CurrentUser))[8];
				if (y == '1' || CurrentUser == "-1") {
					AddNewClient();
				}
				else {
					AccessDenied();
				}
			}
			else if (number == 3) {
				char y = ClsBankClient::DcitoBin(stoi(CurrentUser))[7];
				if (y == '1' || CurrentUser == "-1") {
					DeleteClient();
				}
				else {
					AccessDenied();
				}
			}
			else if (number == 4) {
				char y = ClsBankClient::DcitoBin(stoi(CurrentUser))[6];
				if (y == '1' || CurrentUser == "-1") {
					UpdateClient();
				}
				else {
					AccessDenied();
				}
			}
			else if (number == 5) {
				char y = ClsBankClient::DcitoBin(stoi(CurrentUser))[5];
				if (y == '1' || CurrentUser == "-1") {
					FindClient();
				}
				else {
					AccessDenied();
				}
			}
			else if (number == 6) {
				char y = ClsBankClient::DcitoBin(stoi(CurrentUser))[4];
				if (y == '1' || CurrentUser == "-1") {
					Transactions();
				}
				else {
					AccessDenied();
				}
			}
			else if (number == 7) {
				char y = ClsBankClient::DcitoBin(stoi(CurrentUser))[3];
				if (y == '1' || CurrentUser == "-1") {
					ManageUsers();
				}
				else {
					AccessDenied();
				}
			}
			else if (number == 8) {
				char y = ClsBankClient::DcitoBin(stoi(CurrentUser))[2];
				if (y == '1' || CurrentUser == "-1") {
					Loginreg();
				}
				else {
					AccessDenied();
				}
			}
			else if (number == 9) {
				char y = ClsBankClient::DcitoBin(stoi(CurrentUser))[1];
				if (y == '1' || CurrentUser == "-1") {
					ClsCurrency::CurrencyExchange();
				}
				else {
					AccessDenied();
				}
			}
			system("cls");
		} while (number != 10);
	}
};

