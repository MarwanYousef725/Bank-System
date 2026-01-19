#pragma once
#include <iostream>
using namespace std;
class ClsPerson {
private:
	string _FirstName;
	string _LastName;
	string _Email;
	string _Number;

public:
	ClsPerson() {

	}
	ClsPerson(string FirstName, string LastName, string Email, string Number) {
		_FirstName = FirstName;
		_LastName = LastName;
		_Email = Email;
		_Number = Number;
	}
	void SetFirstName(string FirstName) {
		_FirstName = FirstName;
	}
	string GetFirstName() {
		return _FirstName;
	}
	__declspec(property(get = FirstName, put = SetFirstName))string Firstname;
	void SetLastName(string LastName) {
		_LastName = LastName;
	}
	string GetLastName() {
		return _LastName;
	}
	__declspec(property(get = LastName, put = SetLastName))string LastName;
	void SetEmail(string Email) {
		_Email = Email;
	}
	string GetEmail() {
		return _Email;
	}
	__declspec(property(get = Email, put = SetEmail))string Email;
	void SetNumber(string Number) {
		_Number = Number;
	}
	string GetNumber() {
		return _Number;
	}
	__declspec(property(get = Number, put = SetNumber))string Number;
	string FullName() {
		return GetFirstName() + " " + GetLastName();
	}



};

