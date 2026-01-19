#pragma once
#include <iostream>
#include "ClsDate.h"
using namespace std;
class clsInputValidate
{

public:
	static bool IsNumberBetween(int number, int from, int to) {

		if (number >= from && number <= to) {
			return true;
		}
		else {
			return false;
		}
	}
	static bool IsNumberBetween(double number, double from, double to) {

		if (number >= from && number <= to) {
			return true;
		}
		else {
			return false;
		}
	}
	static bool IsDateBetween(clsDate Date, clsDate Datefrom, clsDate Dateto) {
		if (clsDate::IsDate1AfterDate2(Datefrom, Dateto)) {
			clsDate temp = Datefrom;
			Datefrom = Dateto;
			Dateto = temp;
		}
		if (clsDate::IsDate1AfterDate2(Date, Datefrom)) {
			while (1) {
				if (clsDate::IsDate1EqualDate2(Date, Datefrom)) {
					return true;
					break;
				}
				if (clsDate::IsDate1EqualDate2(Datefrom, Dateto)) {
					return false;
					break;
				}
				Datefrom.AddOneDay();
			}
		}
		else {
			return false;
		}

	}
	static int ReadIntNumber(string Massage) {
		int number;
		cin >> number;
		while (cin.fail()) {
			cin.clear();
			cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
			cout << Massage << endl;
			cin >> number;
		}
		return number;
	}
	static int ReadIntNumber(string Massage, int number) {
		while (cin.fail()) {
			cin.clear();
			cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
			cout << Massage << endl;
			cout << "                                            ";
			cin >> number;
		}
		return number;
	}

	static double ReadDblNumber(string Massage) {
		double number;
		cout << "Please enter Double number : ";
		cin >> number;
		while (cin.fail()) {
			cin.clear();
			cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
			cout << Massage << endl;
			cin >> number;
		}
		return number;
	}

	static int IsReadIntNumberBetween(int from, int to, string massage) {
		int number;
		cout << "Please enter Integer number : ";
		cin >> number;
		while (cin.fail()) {
			cin.clear();
			cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
			cout << "Invalid Number, Enter a valid one: " << endl;
			cin >> number;
		}
		if (from > to) {
			int temp = from;
			from = to;
			to = temp;
		}
		while (number < from || number > to) {
			cout << massage << endl;
			cin >> number;
			while (cin.fail()) {
				cin.clear();
				cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
				cout << "Invalid Number, Enter a valid one: " << endl;
				cin >> number;
			}
		}
		return number;
	}

	static int IsReadIntNumberBetween(int from, int to, string massage, int number) {
		if (from > to) {
			int temp = from;
			from = to;
			to = temp;
		}
		while (number < from || number > to) {
			cout << massage << endl;
			cout << "                                            ";
			cin >> number;
			while (cin.fail()) {
				cin.clear();
				cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
				cout << "                                            Invalid Number, Enter again" << endl;
				cout << "                                            ";
				cin >> number;
			}
		}
		return number;
	}
	static double IsReadDblNumberBetween(double from, double to, string massage) {
		double number;
		cout << "Please enter Double number : " << endl;
		cin >> number;
		while (cin.fail()) {
			cin.clear();
			cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
			cout << "Invalid Number, Enter a valid one: " << endl;
			cin >> number;
		}
		if (from > to) {
			double temp = from;
			from = to;
			to = temp;
		}
		while (number < from || number > to) {
			cout << massage << endl;
			cin >> number;
			while (cin.fail()) {
				cin.clear();
				cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
				cout << "Invalid Number, Enter a valid one: " << endl;
				cin >> number;
			}
		}
		return number;
	}
	static bool IsValideDate(clsDate(Date)) {
		return clsDate::IsValidDate(Date);
	}
};
