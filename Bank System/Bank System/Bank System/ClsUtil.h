#pragma once
#include <iostream>
#include <string>
using namespace std;
class clsUtil
{
public:
	static int Randomnumber(int from, int to) {
		return rand() % (to - from + 1) + from;
	}
	static enum enCharType { CapitalLetter = 1, SamallLetter = 2, SpecialCharacter = 3, Digit = 4, MixChars = 5 };

	static int enCharType(char Ch) {
		return int(Ch);
	}

	static int enCharType() {
		return enCharType(0);
	}

	static void FillArrayWithRandomNumbers(int arr[100], short length, int from, int to) {
		srand((unsigned)time(NULL));

		for (int i = 0; i < length; i++) {
			arr[i] = Randomnumber(from, to);
		}
	}
	static void FillArrayWithRandomWords(string arr[100], short length, enum enCharType CharType, int wordlenth) {
		srand((unsigned)time(NULL));
		string sword = "";
		if (CharType == clsUtil::CapitalLetter) {
			for (int i = 0; i < length; i++) {
				for (int j = 0; j < wordlenth; j++) {
					sword += char(Randomnumber(65, 90));
				}
				arr[i] = sword;
				sword = "";
			}
		}
		else if (CharType == clsUtil::SamallLetter) {
			for (int i = 0; i < length; i++) {
				for (int j = 0; j < wordlenth; j++) {
					sword += char(Randomnumber(97, 122));
				}
				arr[i] = sword;
				sword = "";
			}
		}
		else if (CharType == clsUtil::Digit) {
			for (int i = 0; i < length; i++) {
				for (int j = 0; j < wordlenth; j++) {
					sword += char(Randomnumber(48, 57));
				}
				arr[i] = sword;
				sword = "";
			}
		}
		else if (CharType == clsUtil::SpecialCharacter) {
			int ae[25] = { 33,34,35,36,37,38,39,40,41,42,43,44,45,46,47,58,59,60,61,62,63,64,134,124,125 };
			for (int i = 0; i < length; i++) {
				for (int j = 0; j < wordlenth; j++) {
					sword += char(ae[Randomnumber(1, 24)]);
				}
				arr[i] = sword;
				sword = "";
			}
		}
		else if (CharType == clsUtil::MixChars) {
			for (int i = 0; i < length; i++) {
				for (int j = 0; j < wordlenth; j++) {
					sword += char(Randomnumber(33, 125));
				}
				arr[i] = sword;
				sword = "";
			}
		}
	}

	static string GenerateKey(enum enCharType CharType) {
		//srand((unsigned)time(NULL));
		string sword = "";
		string arr[4];
		if (CharType == clsUtil::CapitalLetter) {
			for (int i = 0; i < 4; i++) {
				for (int j = 0; j < 4; j++) {
					sword += char(Randomnumber(65, 90));
				}
				arr[i] = sword;
				sword = "";
			}
		}
		else if (CharType == clsUtil::SamallLetter) {
			for (int i = 0; i < 4; i++) {
				for (int j = 0; j < 4; j++) {
					sword += char(Randomnumber(97, 122));
				}
				arr[i] = sword;
				sword = "";
			}
		}
		else if (CharType == clsUtil::Digit) {
			for (int i = 0; i < 4; i++) {
				for (int j = 0; j < 4; j++) {
					sword += char(Randomnumber(48, 57));
				}
				arr[i] = sword;
				sword = "";
			}
		}
		else if (CharType == clsUtil::SpecialCharacter) {
			int ae[25] = { 33,34,35,36,37,38,39,40,41,42,43,44,45,46,47,58,59,60,61,62,63,64,134,124,125 };
			for (int i = 0; i < 4; i++) {
				for (int j = 0; j < 4; j++) {
					sword += char(ae[Randomnumber(1, 24)]);
				}
				arr[i] = sword;
				sword = "";
			}
		}
		else if (CharType == clsUtil::MixChars) {
			for (int i = 0; i < 4; i++) {
				for (int j = 0; j < 4; j++) {
					sword += char(Randomnumber(33, 125));
				}
				arr[i] = sword;
			}
		}
		sword = "";
		sword += arr[0] + "-";
		sword += arr[1] + "-";
		sword += arr[2] + "-";
		sword += arr[3];
		return sword;
	}

	static void GenerateKeys(int num, enum enCharType CharType) {
		srand((unsigned)time(NULL));
		for (int i = 2; i <= num + 1; i++) {
			string arr[4];
			cout << "Key [" << i - 1 << "] : " << GenerateKey(CharType) << endl;
		}

	}
	static void FillArrayWithRandomKeys(string arr[100], int arrlength, enum enCharType CharType) {

		srand((unsigned)time(NULL));
		for (int i = 0; i < arrlength; i++) {
			arr[i] = GenerateKey(CharType);
		}

	}
	static string GenerateWord(enum enCharType CharType, short Length) {
		string arr[1];
		FillArrayWithRandomWords(arr, 1, CharType, Length);
		string sword = arr[0];
		return sword;
	}
	static char GetRandomCharacter(enum enCharType CharType) {
		string arr[1];
		char ch = '\0';
		FillArrayWithRandomWords(arr, 1, CharType, 1);
		string sword = arr[0];
		ch = sword.at(0);
		return ch;
	}

	static void ShuffleArray(int arr[100], int length) {
		srand((unsigned)time(NULL));
		for (int i = 0; i < length; i++) {
			arr[i] = Randomnumber(arr[0], arr[length - 1]);
		}
	}
	static void Srand() {
		srand((unsigned)time(NULL));
	}
	static void Swap(string& S1, string& S2) {
		string Temp = S1;
		S1 = S2;
		S2 = Temp;
	}
	static void Swap(int& S1, int& S2) {
		int Temp = S1;
		S1 = S2;
		S2 = Temp;
	}
	static void Swap(char& S1, char& S2) {
		char Temp = S1;
		S1 = S2;
		S2 = Temp;
	}
	static void Swap(float& S1, float& S2) {
		float Temp = S1;
		S1 = S2;
		S2 = Temp;
	}
	static void Swap(bool& S1, bool& S2) {
		bool Temp = S1;
		S1 = S2;
		S2 = Temp;
	}
	static string Tabs(short numberoftabs) {
		string s = "";
		for (int i = 0; i < numberoftabs; i++) {
			s += "\t";
			cout << s;
		}
		return s;
	}
	static string EncryptText(string text, int key) {
		string txt = "";
		for (int i = 0; i < text.length(); i++) {
			txt += char(int (text[i]) + key);
		}
		return txt;
	}
	static string DecryptText(string text, int key) {
		string txt = "";
		for (int i = 0; i < text.length(); i++) {
			txt += char(int(text[i]) - key);
		}
		return txt;
	}
};