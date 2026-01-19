#pragma once
#pragma warning (disable : 4996)
#include "ClsMainScreen.h"
#include <cmath>
#include "CC.h"
#include "clsInputValidate.h"

class ClsLogin : public ClsUsers
{

	static void LoginReg(string UserNamr, string Permmison, string password) {
		clsDate date;
		string x = "";
		time_t v = time(0);
		tm* now = localtime(&v);
		string y = date.DateToString() + " - " + to_string(abs(now->tm_hour)) + ":" + to_string(now->tm_min) + ":" + to_string(now->tm_sec);
		x += y + "#//#" + UserNamr + "#//#" + password +"#//#" + Permmison;
		fstream MyFile;
		MyFile.open("LoginReg.txt", ios::out | ios::app);
		if (MyFile.is_open()) {
			MyFile << x << endl;
		}
	}
public:
	static void ShowLoginScreen() {
		clsDate Date;
		while (1) {
			cout << "                                                      ___________________________________________                                " << endl;
			cout << "\n                                                                  Login Screen                                           " << endl;
			cout << "                                                      ___________________________________________                                " << endl;
			cout << "\n\n                                                      User: " << username << endl;
			cout << "                                                      Date: " << DD << endl << endl;
			string UserName, Password;
			cout << "\n Enter UserName: ";
			cin >> UserName;
			cout << " Enter Password: ";
			cin >> Password;
			Password = clsUtil::EncryptText(Password, 5);
			int trils = 3;
			while (!(ClsUsers::fuser(UserName,Password)) && trils != 0) {
				trils--;
				if (trils == 0) {
					break;
				}
				cout << "\n Invalid UserName/Password!\n";
				cout << " You have " << trils << " Trials to login." << endl;
				cout << "\n Enter UserName: ";
				cin >> UserName;
				cout << " Enter Password: ";
				cin >> Password;
				Password = clsUtil::EncryptText(Password, 5);
			}
			if (trils == 0) {
				cout << "\n Invalid UserName/Password!\n";
				cout << " You have " << trils << " Trials to login." << endl;
				cout << "\n\n Your are Locked after 3 faild trials" << endl;
				break;
			}
			CurrentUser = ClsUsers::Fuser(UserName, Password);
			LoginReg(UserName, CurrentUser, Password);
			username = UserName;
			ClsMainScreen::ShowMainMenue();
		}
	}
};

