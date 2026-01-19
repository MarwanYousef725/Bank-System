#pragma once
#include "clsInputValidate.h"
#include "ClsString.h"
#include <fstream>
#include <iomanip>
#include "ClsFindClient.h"
#include "ClsUtil.h"
class ClsUsers
{
	string _UserName;
	string _FirstName;
	string _LastName;
	string _Phone;
	string _Email;
	string _Password;
	string _Permission;
	string _FullName;

	string FullName() {
		return _FirstName + " " + _LastName;
	}

	static ClsUsers users(string s2) {
		vector<string>vstring1;
		vstring1 = ClsString::splitstring(s2, "#//#");
		vector<string>Vs = ClsString::splitstring(vstring1[1], " ");
		ClsUsers user;
		user._UserName = vstring1[0];
		user._FullName = vstring1[1];
		user._Phone = vstring1[2];
		user._Email = vstring1[3];
		user._Password = vstring1[4];
		user._Permission = vstring1[5];
		user._FirstName = Vs[0];
		user._LastName = Vs[1];
		return user;
	}

	static ClsUsers Login(string s2) {
		vector<string>vstring1;
		vstring1 = ClsString::splitstring(s2, "#//#");
		vector<string>Vs = ClsString::splitstring(vstring1[1], " ");
		ClsUsers user;
		user._UserName = vstring1[0];
		user._FullName = vstring1[1];
		user._Phone = vstring1[2];
		user._Email = vstring1[3];
		return user;
	}

	static vector<ClsUsers>putusers() {
		vector<ClsUsers>userss;
		fstream myfile;
		myfile.open("users.txt", ios::in);
		if (myfile.is_open()) {
			string line;
			ClsUsers user;
			while (getline(myfile, line)) {
				user = users(line);
				userss.push_back(user);
			}
			myfile.close();
		}
		return userss;
	}

	static vector<ClsUsers>putusers(string filename) {
		vector<ClsUsers>userss;
		fstream myfile;
		myfile.open(filename, ios::in);
		if (myfile.is_open()) {
			string line;
			ClsUsers user;
			while (getline(myfile, line)) {
				user = Login(line);
				userss.push_back(user);
			}
			myfile.close();
		}
		return userss;
	}
	//
	static void printusers() {
		vector<ClsUsers>pclient;
		pclient = putusers();
		cout << "                                                 __________________________________________________               " << endl;
		cout << "\n			          		     	           User List Screen  \n	     	          	    	   	                   (" << pclient.size() << ") Client(s).				" << endl;
		cout << "                                                 __________________________________________________               " << endl;
		cout << "\n\n                                                      User: " << username << endl;
		cout << "                                                      Date: " << DD << endl << endl;
		cout << "\n\n\n          ___________________________________________________________________________________________________________________________" << endl << endl;
		cout << "          | User Name       | Full Name                 | Phone           | Email                    | Password     | Permissions      " << endl;
		cout << "          ___________________________________________________________________________________________________________________________" << endl << endl;
		for (int i = 0; i < pclient.size(); i++) {
			cout << "          | " << left << setw(16) << pclient[i]._UserName << "| ";
			cout << left << setw(26) << pclient[i]._FullName << "| ";
			cout << left << setw(16) << pclient[i]._Phone << "| ";
			cout << left << setw(25) << pclient[i]._Email << "| ";
			cout << left << setw(13) << clsUtil::DecryptText(pclient[i]._Password, 5) << "| ";
			cout << left << setw(14) << pclient[i]._Permission << endl;;

		}
		cout << endl << "          ___________________________________________________________________________________________________________________________" << endl << endl << endl << endl;
	}

	//
	//
	static int FU(string UserName) {
		vector<ClsUsers>fuser;
		bool x = false;
		int count = 0;
		fuser = putusers();
		for (int i = 0; i < fuser.size(); i++) {
			if (UserName == fuser[i]._UserName) {
				x = true;
				break;
			}
			count++;
		}
		if (x) {
			return count;
		}
	}

	ClsUsers ReadUserInfo(ClsUsers& Client) {
		string FirstName;
		cout << "\n Enter FirstName: ";
		cin >> FirstName;
		Client._FirstName = FirstName;
		string LastName;
		cout << "\n Enter LastName: ";
		cin >> LastName;
		Client._LastName = LastName;
		string Email;
		cout << "\n Enter Email: ";
		cin >> Email;
		Client._Email = Email;
		string Phone;
		cout << "\n Enter Phone: ";
		cin >> Phone;
		Client._Phone = Phone;
		string PinCode;
		cout << "\n Enter Password: ";
		cin >> PinCode;
		Client._Password = clsUtil::EncryptText(PinCode, 5);
		return Client;
	}


	ClsUsers count(ClsUsers& users) {
		int count = 0;
		string x;
		cout << "\n\n Do you want to give access to:" << endl << endl;
		cout << "\n Show Client List? y/n? ";
		cin >> x;
		if (x == "y" || x == "Y") {
			count++;

		}
		cout << "\n Add New Client? y/n? ";
		cin >> x;
		if (x == "y" || x == "Y") {
			count += 2;

		}
		cout << "\n Delete Client? y/n? ";
		cin >> x;
		if (x == "y" || x == "Y") {
			count += 4;

		}
		cout << "\n Update Client? y/n? ";
		cin >> x;
		if (x == "y" || x == "Y") {
			count += 8;

		}
		cout << "\n Find Client? y/n? ";
		cin >> x;
		if (x == "y" || x == "Y") {
			count += 16;

		}
		cout << "\n Transaction? y/n? ";
		cin >> x;
		if (x == "y" || x == "Y") {
			count += 32;

		}
		cout << "\n Manage Users? y/n? ";
		cin >> x;
		if (x == "y" || x == "Y") {
			count += 64;

		}
		cout << "\n Login Register? y/n? ";
		cin >> x;
		if (x == "y" || x == "Y") {
			count += 128;

		}

		cout << "\n Currency Exchange? y/n? ";
		cin >> x;
		if (x == "y" || x == "Y") {
			count += 256;

		}

		users._Permission = to_string(count);
		return users;
	}


	void Print() {
		if (_UserName != "") {
			cout << "\n User Card:" << endl;
			cout << " -------------------------" << endl;
			cout << " FirstName  : " << _FirstName << endl;
			cout << " LastName   : " << _LastName << endl;
			cout << " Full Name  : " << FullName() << endl;
			cout << " Email      : " << _Email << endl;
			cout << " Phone      : " << _Phone << endl;
			cout << " User Name  : " << _UserName << endl;
			cout << " Password   : " << clsUtil::DecryptText(_Password, 5) << endl;
			cout << " Permission : " << _Permission << endl;
			cout << " -------------------------" << endl;
		}
		else {
			_Permission = "0";
			cout << "\n User Card:" << endl;
			cout << " -------------------------" << endl;
			cout << " FirstName  : " << _FirstName << endl;
			cout << " LastName   : " << _LastName << endl;
			cout << " Full Name  : " << FullName() << endl;
			cout << " Email      : " << _Email << endl;
			cout << " Phone      : " << _Phone << endl;
			cout << " User Name  : " << _UserName << endl;
			cout << " Password   : " << _Password << endl;
			cout << " Permission : " << _Permission << endl;
			cout << " -------------------------" << endl;
		}
	}

	void addnewuser() {
		cout << "                                                      ___________________________________________                                " << endl;
		cout << "\n                                                                  Add New User Screen                                           " << endl;
		cout << "                                                      ___________________________________________                                " << endl;
		cout << "\n\n                                                      User: " << username << endl;
		cout << "                                                      Date: " << DD << endl << endl;
		string UserName;
		cout << "\n Please Enter UserName: ";
		cin >> UserName;
		while (fuser(UserName)) {
			cout << "\n UserName Is Already Used, choose anothor one: ";
			cin >> UserName;
		}
		ClsUsers User;
		User._UserName = UserName;
		User = ReadUserInfo(User);
		cout << "\n Enter Permission: " << endl;
		char x;
		cout << " Do You want to give full access? y/n? ";
		cin >> x;
		if (x == 'n' || x == 'N') {
			User = count(User);
		}
		else {
			User._Permission = "-1";
		}
		putuserinfile(User);
		cout << "\n\n User Added Successfully :-)" << endl;
		User.Print();
	}
	void putuserinfile(ClsUsers& users) {
		string s2;
		s2 += users._UserName + "#//#";
		s2 += users.FullName() + "#//#";
		s2 += users._Phone + "#//#";
		s2 += users._Email + "#//#";
		s2 += users._Password + "#//#";
		s2 += users._Permission;
		fstream myfile;
		myfile.open("users.txt", ios::out | ios::app);
		if (myfile.is_open()) {
			myfile << s2 << endl;
			myfile.close();
		}
	}

	void Put(vector<string>VU) {
		fstream myfile;
		myfile.open("users.txt", ios::out);
		if (myfile.is_open()) {
			for (int i = 0; i < VU.size(); i++) {
				if (VU[i] != "") {
					myfile << VU[i] << endl;
				}
				else {
					myfile << VU[i];
				}
			}
			myfile.close();
		}
	}

	vector<string>connectusersinfo(vector<ClsUsers>conusers) {
		vector<string>constring;
		string s2 = "";
		for (ClsUsers users : conusers) {
			if (users._UserName != "") {
				s2 += users._UserName + "#//#";
				s2 += users.FullName() + "#//#";
				s2 += users._Phone + "#//#";
				s2 += users._Email + "#//#";
				s2 += users._Password + "#//#";
				s2 += users._Permission;
				constring.push_back(s2);
			}
			else {

				s2 += users._UserName;
				s2 += "";
				s2 += users._Phone;
				s2 += users._Email;
				s2 += users._Password;
				s2 += users._Permission;

				constring.push_back(s2);
			}
			s2 = "";
		}
		return constring;
	}


	void deleteuser() {
		vector<ClsUsers>VUsers;
		VUsers = putusers();
		cout << "                                                      ___________________________________________                                " << endl;
		cout << "\n                                                                  Delete User Screen                                           " << endl;
		cout << "                                                      ___________________________________________                                " << endl;
		cout << "\n\n                                                      User: " << username << endl;
		cout << "                                                      Date: " << DD << endl << endl;
		string UserName;
		cout << "\n Please Enter UserName: ";
		cin >> UserName;
		while (!fuser(UserName)) {
			cout << "\n User Is Not Found, choose anothor one: ";
			cin >> UserName;
		}
		short Counter = FU(UserName);
		VUsers[Counter].Print();
		char x;
		cout << "\n Are you sure you want to delete this user? y/n? ";
		cin >> x;
		if (x == 'y' || x == 'Y') {
			cout << "\n\n User Deleted Successfully :-)" << endl;
			VUsers[Counter]._Email = "";
			VUsers[Counter]._FirstName = "";
			VUsers[Counter]._FullName = "";
			VUsers[Counter]._LastName = "";
			VUsers[Counter]._Password = "";
			VUsers[Counter]._Permission = "";
			VUsers[Counter]._Phone = "";
			VUsers[Counter]._UserName = "";
			Put(connectusersinfo(VUsers));
			VUsers[Counter].Print();
		}
	}
	//
	void updateuser() {
		vector<ClsUsers>VUsers;
		VUsers = putusers();
		cout << "                                                      ___________________________________________                                " << endl;
		cout << "\n                                                                  Update User Screen                                           " << endl;
		cout << "                                                      ___________________________________________                                " << endl;
		cout << "\n\n                                                      User: " << username << endl;
		cout << "                                                      Date: " << DD << endl << endl;
		string UserName;
		cout << "\n Please Enter UserName: ";
		cin >> UserName;
		while (!fuser(UserName)) {
			cout << "\n User Is Not Found, choose anothor one: ";
			cin >> UserName;
		}
		short Counter = FU(UserName);
		VUsers[Counter].Print();
		char x;
		cout << "\n Are you sure you want to update this user? y/n? ";
		cin >> x;
		if (x == 'y' || x == 'Y') {
			cout << "\n      Update Info  " << endl;
			cout << "__________________________" << endl;
			VUsers[Counter]._UserName = UserName;
			VUsers[Counter] = ReadUserInfo(VUsers[Counter]);
			cout << "\n Enter Permission: " << endl;
			char x;
			cout << " Do You want to give full access? y/n? ";
			cin >> x;
			if (x == 'n' || x == 'N') {
				VUsers[Counter] = count(VUsers[Counter]);
			}
			else {
				VUsers[Counter]._Permission = "-1";
			}
			cout << "\n\n User Update Successfully :-)" << endl;
			Put(connectusersinfo(VUsers));
			VUsers[Counter].Print();
		}
	}

	void finduser() {
		vector<ClsUsers>VUsers;
		VUsers = putusers();
		cout << "                                                      ___________________________________________                                " << endl;
		cout << "\n                                                                  Find User Screen                                           " << endl;
		cout << "                                                      ___________________________________________                                " << endl;
		cout << "\n\n                                                      User: " << username << endl;
		cout << "                                                      Date: " << DD << endl << endl;
		string UserName;
		cout << "\n Please Enter UserName: ";
		cin >> UserName;
		while (!fuser(UserName)) {
			cout << "\n User Is Not Found, choose anothor one: ";
			cin >> UserName;
		}
		cout << "\n\n User Found :-)" << endl;
		short Counter = FU(UserName);
		VUsers[Counter].Print();
	}

	static void ShowListUser() {
		system("cls");
		printusers();
		cout << "\n Press any key to go back to Manage Menue. . .";
		system("pause>0");
		system("cls");
	}

	void AddNewUser() {
		system("cls");
		addnewuser();
		cout << "\n Press any key to go back to Manage Menue. . .";
		system("pause>0");
		system("cls");
	}

	void DeleteUser() {
		system("cls");
		deleteuser();
		cout << "\n Press any key to go back to Manage Menue. . .";
		system("pause>0");
		system("cls");
	}
	void UpdateUser() {
		system("cls");
		updateuser();
		cout << "\n Press any key to go back to Manage Menue. . .";
		system("pause>0");
		system("cls");
	}
	void FindUser() {
		system("cls");
		finduser();
		cout << "\n Press any key to go back to Manage Menue. . .";
		system("pause>0");
		system("cls");
	}
protected:
	static bool fuser(string& UserName) {
		vector<ClsUsers>fuser;
		bool x = false;
		fuser = putusers();
		for (int i = 0; i < fuser.size(); i++) {
			if (UserName == fuser[i]._UserName) {
				x = true;
				break;
			}
		}
		return x;
	}
	//		
public:

	static bool fuser(string& UserName, string Password) {
		vector<ClsUsers>fuser;
		bool x = false;
		fuser = putusers();
		for (int i = 0; i < fuser.size(); i++) {
			if (UserName == fuser[i]._UserName && Password == fuser[i]._Password) {
				x = true;
				break;
			}
		}
		return x;
	}

	static string Fuser(string UserName, string Password) {
		vector<ClsUsers>fuser;
		bool x = false;
		fuser = putusers();
		for (int i = 0; i < fuser.size(); i++) {
			if (UserName == fuser[i]._UserName && Password == fuser[i]._Password) {
				x = true;
				break;
			}
		}
		if (x) {
			return fuser[FU(UserName)]._Permission;
		}
	}

	static string Fuser(string UserName) {
		vector<ClsUsers>fuser;
		bool x = false;
		fuser = putusers();
		for (int i = 0; i < fuser.size(); i++) {
			if (UserName == fuser[i]._UserName) {
				x = true;
				break;
			}
		}
		if (x) {
			return fuser[FU(UserName)]._UserName;
		}
	}
	static void ManageUsers() {
		int number;
		do {
			cout << "                                                      ______________________________________                                " << endl;
			cout << "\n                                                              Manage Users Screen                                            " << endl;
			cout << "                                                      ______________________________________                                " << endl;
			cout << "\n\n                                                      User: " << username << endl;
			cout << "                                                      Date: " << DD << endl << endl;
			cout << "\n                                            =========================================================                          " << endl;
			cout << "                                                                  Manage Users Menue                                            " << endl;
			cout << "                                            =========================================================                           " << endl;
			cout << "                                              [1] List Users.                                                  " << endl;
			cout << "                                              [2] Add New User.                                                    " << endl;
			cout << "                                              [3] Delete User.                                                     " << endl;
			cout << "                                              [4] Update User.                                                " << endl;
			cout << "                                              [5] Find User.                                                " << endl;
			cout << "                                              [6] Main Menue.                                                " << endl;
			cout << "                                            =========================================================                           " << endl;
			cout << "                                            Choose What do you want to do? [1 to 6]? ";
			cin >> number;
			number = clsInputValidate::ReadIntNumber("                                            Invalid Number, Enter again", number);
			number = clsInputValidate::IsReadIntNumberBetween(1, 6, "                                            Number is Out of Range, Enter again", number);
			ClsUsers Client;
			if (number == 1) {
				Client.ShowListUser();
			}
			else if (number == 2) {
				Client.AddNewUser();
			}
			else if (number == 3) {
				Client.DeleteUser();
			}
			else if (number == 4) {
				Client.UpdateUser();
			}
			else if (number == 5) {
				Client.FindUser();
			}
			system("cls");
		} while (number != 6);
	}

	static void ShowLoginReg() {
		vector<ClsUsers>pclient;
		pclient = putusers("LoginReg.txt");
		cout << "                                                 __________________________________________________               " << endl;
		cout << "\n			          		     	         Login Register list Screen  \n	     	          	    	   	                   (" << pclient.size() << ") Client(s).				" << endl;
		cout << "                                                 __________________________________________________               " << endl;
		cout << "\n\n                                                      User: " << username << endl;
		cout << "                                                      Date: " << DD << endl << endl;
		cout << "\n\n\n                          ___________________________________________________________________________________________" << endl << endl;
		cout << "                          | Date/Time                    | UserName             | Password             | Permissions      " << endl;
		cout << "                          ___________________________________________________________________________________________" << endl << endl;
		for (int i = 0; i < pclient.size(); i++) {
			cout << "                          | " << left << setw(29) << pclient[i]._UserName << "| ";
			cout << left << setw(20) << pclient[i]._FullName << "| ";
			cout << left << setw(22) << clsUtil::DecryptText(pclient[i]._Phone, 5) << "| ";
			cout << left << setw(20) << pclient[i]._Email << endl;

		}
		cout << endl << "                          ___________________________________________________________________________________________" << endl << endl << endl << endl;
	}

};

