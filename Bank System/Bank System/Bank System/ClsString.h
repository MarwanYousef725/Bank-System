

#pragma once
#include <iostream>
#include <string>
#include <vector>
using namespace std;

class ClsString
{
	string _String;

	struct srecord {
		string accountnumber;
		string pincode;
		string name;
		string phone;
		string accountbalance;
	};

public:

	ClsString() {
		_String = "";
	}

	ClsString(string String) {
		_String = String;
	}

	static void printeachwordinstring(string s1) {
		string delim = " ";
		short pos = 0;
		string sword;
		while ((pos = s1.find(delim)) != std::string::npos) {
			sword = s1.substr(0, pos);
			if (sword != "") {
				cout << sword << endl;
			}
			s1.erase(0, pos + delim.length());
		}
		if (s1 != "") {
			cout << s1 << endl;
		}
	}

	void printeachwordinstring() {

		printeachwordinstring(_String);

	}

	//----------------------------------------

	static int counterwordsinstring(string s1) {
		string delim = " ";
		short pos = 0;
		string sword;
		short count = 0;
		while ((pos = s1.find(delim)) != std::string::npos) {
			sword = s1.substr(0, pos);
			if (sword != "") {
				count++;
			}
			s1.erase(0, pos + delim.length());
		}
		if (s1 != "") {
			count++;
		}
		return count;
	}

	int counterwordsinstring() {

		return counterwordsinstring(_String);

	}

	//-----------------------------------------------

	static vector <string >splitstring(string s1, string delim) {
		vector<string>vstring;
		short pos = 0;
		string sword;
		while ((pos = s1.find(delim)) != std::string::npos) {
			sword = s1.substr(0, pos);
			if (sword != "") {
				vstring.push_back(sword);
			}
			s1.erase(0, pos + delim.length());
		}
		if (s1 != "") {
			vstring.push_back(s1);
		}
		return vstring;
	}

	vector <string >splitstring(string Dilm) {

		return splitstring(_String, Dilm);

	}

	//--------------------------------------------------------

	static string trimleft(string s1) {
		short count = 0;
		for (int i = 0; i < s1.length(); i++) {
			if (s1.at(i) == ' ') {
				count++;
			}
			else {
				break;
			}
		}
		s1.erase(0, count);
		return s1;
	}


	string trimleft() {

		return trimleft(_String);

	}

	static string trimright(string s2) {
		short count = s2.length();
		for (int i = s2.length() - 1; i >= 0; i--) {
			if (s2.at(i) == ' ') {
				count--;
			}
			else {
				break;
			}
		}
		s2.erase(count, s2.length() - 1);
		return s2;
	}

	string trimright() {

		return trimright(_String);

	}

	static string trim(string s3) {
		string s4;
		s4 = trimright(s3);
		s4 = trimleft(s3);
		/*trimright(s3);
		trimleft(s3);*/
		return s4;
	}

	string trim() {

		return trim(_String);

	}


	//---------------------------------------------------

	static string conectvectorelements(vector<string>vstring1, string delim) {
		string sword = "";
		short count = 0;
		for (string s1 : vstring1) {
			count++;
		}
		for (int i = 0; i < count; i++) {
			if (i == count - 1) {
				sword += vstring1.at(i);
				break;
			}
			sword += vstring1.at(i) + delim;
		}
		return sword;
	}



	//-------------------------------------------

	static string conectvectorelements(string sarray[], short length, string delim) {
		string sword = "";
		for (int i = 0; i < length; i++) {
			if (i == length - 1) {
				sword += sarray[i];
				break;
			}
			sword += sarray[i] + delim;
		}
		return sword;
	}

	//---------------------------------------------------

	static string reversestring(string s1) {
		string delim = " ";
		short pos = 0;
		string sword1;
		string sword2 = "";
		short count = 0;
		vector<string>vstring;
		while ((pos = s1.find(delim)) != std::string::npos) {
			sword1 = s1.substr(0, pos);
			if (sword1 != "") {
				vstring.push_back(sword1);
				count++;
			}
			s1.erase(0, pos + delim.length());
		}
		if (s1 != "") {
			vstring.push_back(s1);
			count++;
		}
		for (int i = count - 1; i >= 0; i--) {
			if (i == 0) {
				sword2 += vstring.at(i);
				break;
			}
			sword2 += vstring.at(i) + delim;
		}
		return sword2;
	}

	string reversestring() {

		return reversestring(_String);

	}


	//-------------------------------------------


	static string replacewordinstring(string s1, string s2, string s3) {
		string delim = " ";
		string str = s1;
		short pos = 0;
		string sword1;
		string sword2 = "";
		short count = 0;
		vector<string>vstring;
		vector<string>vstring1;
		while ((pos = s1.find(delim)) != std::string::npos) {
			sword1 = s1.substr(0, pos);
			if (sword1 != "") {
				vstring.push_back(sword1);
				count++;
			}
			s1.erase(0, pos + delim.length());
		}
		if (s1 != "") {
			vstring.push_back(s1);
			count++;
		}
		for (int i = 0; i < str.length(); i++) {
			str.at(i) = tolower(str.at(i));
		}
		sword1 = "";
		pos = 0;
		while ((pos = str.find(delim)) != std::string::npos) {
			sword1 = str.substr(0, pos);
			if (sword1 != "") {
				vstring1.push_back(sword1);
			}
			str.erase(0, pos + delim.length());
		}
		if (str != "") {
			vstring1.push_back(str);
		}
		for (int i = 0; i < s2.length(); i++) {
			s2.at(i) = tolower(s2.at(i));
		}
		for (int i = 0; i < count; i++) {
			if (vstring1.at(i) != s2) {
				if (i == count - 1) {
					sword2 += vstring.at(i);
					break;
				}
				sword2 += vstring.at(i) + delim;
			}
			else if (vstring1.at(i) == s2) {
				if (i == count - 1) {
					sword2 += s3;
					break;
				}
				sword2 += s3 + delim;
			}
		}
		return sword2;
	}

	string replacewordinstring(string S1, string S2) {

		return replacewordinstring(_String, S1, S2);

	}


	//-------------------------------------------



	static string removepunct(string s1) {
		short pos = 0;
		vector<char>cdelim;
		for (int i = 33; i <= 47; i++) {
			cdelim.push_back(char(i));
		}
		for (int i = 58; i <= 64; i++) {
			cdelim.push_back(char(i));
		}
		for (int i = 91; i <= 96; i++) {
			cdelim.push_back(char(i));
		}
		for (int i = 123; i <= 126; i++) {
			cdelim.push_back(char(i));
		}
		for (int i = 0; i < 32; i++) {
			while ((pos = s1.find(cdelim.at(i))) != string::npos) {
				s1.erase(pos, 1);
			}
		}
		return s1;
	}

	string removepunct() {

		return removepunct(_String);

	}


	//----------------------------------

	static string printrecordinoneline(string s1[], short length, string Delim) {
		string s2 = "";
		for (int i = 0; i < length; i++) {
			if (i != 4) {
				s2 += s1[i] + Delim;
			}
			else {
				s2 += s1[i];
			}
		}
		return s2;
	}

	//--------------------------------------------



};

