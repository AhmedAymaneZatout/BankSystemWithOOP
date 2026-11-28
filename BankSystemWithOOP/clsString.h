#pragma once
#include<iostream>
#include<string>
#include<vector>

using namespace std;

class clsString
{
private:
	string _Value;

public:
	clsString() {
		_Value = "";
	}

	clsString(string value) {
		_Value = value;
	}

	void SetString(string value) {
		_Value = value;
	}

	string GetString() {

		return _Value;
	}

	_declspec(property(get = GetString, put = SetString)) string Value;



	static vector<string> Split(string S1, string Delim)
	{
		vector<string> vString;
		short pos = 0;
		string sWord; // define a string variable
		// use find() function to get the position of the delimiters
		while ((pos = S1.find(Delim)) != std::string::npos)
		{
			sWord = S1.substr(0, pos); // store the word
			if (sWord != "")
			{
				vString.push_back(sWord);
			}
			S1.erase(0, pos + Delim.length()); /* erase() until positon and move to next word. */
		}
		if (S1 != "")
		{
			vString.push_back(S1); // it adds last word of the string.
		}

		return vString;
	}

	 vector<string> Split(string delim) {


		return Split(_Value, delim);
	}
	//////
	static void PrintFirstLetterOfEachWord(string S1)
	{
		bool isFirstLetter = true;
		cout << "\n First letters of this string : \n";
		for (int i = 0; i < S1.length(); i++)
		{
			if (S1[i] != ' ' && isFirstLetter)
			{
				cout << S1[i] << endl;
			}
			isFirstLetter = (S1[i] == ' ' ? true : false);
		}
	}

	void PrintFirstLetterOfEachWord() {
		PrintFirstLetterOfEachWord(_Value);
	}

	static string UpeerFirstLetterOfEachWord(string S1)
	{
		bool isFirstLetter = true;
		for (int i = 0; i < S1.length(); i++)
		{
			if (S1[i] != ' ' && isFirstLetter)
			{
				S1[i] = toupper(S1[i]);
			}
			isFirstLetter = (S1[i] == ' ' ? true : false);
		}
		return S1;
	}
	string UpeerFirstLetterOfEachWord() {
		return  UpeerFirstLetterOfEachWord(_Value);
	}

	static string LowerFirstLetterOfEachWord(string S2)
	{
		bool isFirstLetter = true;
		for (int i = 0; i < S2.length(); i++)
		{
			if (S2[i] != ' ' && isFirstLetter)
			{
				S2[i] = tolower(S2[i]);
			}
			isFirstLetter = (S2[i] == ' ' ? true : false);
		}
		return S2;
	}
	string LowerFirstLetterOfEachWord() {
		return LowerFirstLetterOfEachWord(_Value);
	}

	static string UpperAllString(string S3)
	{
		for (int i = 0; i < S3.length(); i++)
		{
			S3[i] = toupper(S3[i]);
		}
		return S3;
	}
	string UpperAllString() {
		return UpperAllString(_Value);
	}
	static string LowerAllString(string S3)
	{
		for (int i = 0; i < S3.length(); i++)
		{
			S3[i] = tolower(S3[i]);
		}
		return S3;
	}
	string LowerAllString() {
		return LowerAllString(_Value);
	}

	static char InvertLetterCase(char Char1)
	{
		return isupper(Char1) ? tolower(Char1) : toupper(Char1);
	}
	static string InvertAllStringLetterCase(string S1)
	{
		for (int i = 0; i < S1.length(); i++)
		{
			S1[i] = InvertLetterCase(S1[i]);
		}
		return S1;
	}
	string InvertAllStringLetterCase() {
		return InvertAllStringLetterCase(_Value);
	}

	static int StringLength(string S) {
		return S.length();
	}
	int StringLength() {
		return _Value.length();
	}

	enum enWhatToCount { SmallLetters = 0, CapitalLetters = 1, All = 3 };

	static short CountLetters(string S5, enWhatToCount WhatToCount = enWhatToCount::All)
	{

		if (WhatToCount == enWhatToCount::All)
		{
			return S5.length();
		}
		short Counter = 0;
		for (int i = 0; i < S5.length(); i++)
		{
			if (WhatToCount == enWhatToCount::CapitalLetters && isupper(S5[i]))
				Counter++;
			if (WhatToCount == enWhatToCount::SmallLetters && islower(S5[i]))
				Counter++;
		}
		return Counter;
	}

	short CountStringLetter() {
		return CountLetters(_Value);
	}
	short CountCapitalLetter() {
		return CountLetters(_Value, enWhatToCount::CapitalLetters);
	}
	short CountSmallLetter() {
		return CountLetters(_Value, enWhatToCount::SmallLetters);
	}

	static short CountLetter(string S6, char Letter, bool MatchCase = true)
	{
		short Counter = 0;
		for (short i = 0; i <= S6.length(); i++)
		{
			if (MatchCase)
			{
				if (S6[i] == Letter)
					Counter++;
			}
			else
			{
				if (tolower(S6[i]) == tolower(Letter))
					Counter++;
			}
		}
		return Counter;
	}
	short CountLetter(char letter) {
		return CountLetter(_Value, letter, false);
	}

	static bool IsVowel(char Ch4)
	{
		Ch4 = tolower(Ch4);
		return ((Ch4 == 'a') || (Ch4 == 'e') || (Ch4 == 'i') || (Ch4 == 'o') || (Ch4
			== 'u'));
	}
	static short CountVowels(string S7)
	{
		short Counter = 0;
		for (short i = 0; i < S7.length(); i++)
		{
			if (IsVowel(S7[i]))
			{
				Counter++;
			}
		}
		return Counter;
	}
	short CountVowels() {
		return CountVowels(_Value);
	}

	static void PrintVowels(string S8)
	{
		cout << "\nVowels in string are : ";
		for (short i = 0; i < S8.length(); i++)
		{
			if (IsVowel(S8[i]))
			{
				cout << S8[i] << " ";
			}
		}
	}
	void PrintVowels() {
		PrintVowels(_Value);
	}

	static void PrintEachWordInString(string S9)
	{
		string delim = " "; // Delimiter 
		cout << "\nYour string words are : \n\n";
		short pos = 0;
		string sWord;

		while ((pos = S9.find(delim)) !=
			std::string::npos)
		{
			(S9.find(delim));
			sWord = S9.substr(0, pos);
			if (sWord != "")
			{
				cout << sWord << endl;
			}

			S9.erase(0, pos + delim.length());
		}

		if (S9 != "")
		{
			cout << S9 << endl;
		}
	}
	void PrintEachWordInString() {
		PrintEachWordInString(_Value);
	}

	static short CountWords(string S9)
	{
		string delim = " "; // Delimiter 
		short Count = 0;
		short pos = 0;
		string sWord;
		while ((pos = S9.find(delim)) !=
			std::string::npos)
		{
			(S9.find(delim));
			sWord = S9.substr(0, pos);
			if (sWord != "")
			{
				Count++;
			}
			S9.erase(0, pos + delim.length());
		}

		if (S9 != "")
		{
			// it print last word of the string
			Count++;
		}
		return Count;
	}
	short CountWords() {
		return CountWords(_Value);
	}

	static string TrimLeft(string S10)
	{
		for (short i = 0; i < S10.length(); i++)
		{
			if (S10[i] != ' ')
			{
				return S10.substr(i,
					S10.length() - i);
			}
		}
		return "";
	}
	string TrimLeft() {
		return TrimLeft(_Value);
	}
	static string TrimRight(string S10)
	{
		for (short i = S10.length() - 1; i >= 0; i--)
		{
			if (S10[i] != ' ')
			{
				return S10.substr(0, i + 1);
			}
		}
		return "";
	}
	string TrimRight() {
		return TrimRight(_Value);
	}
	static string Trim(string S10)
	{
		return TrimLeft(TrimRight(S10));
	}
	string Trim() {
		return Trim(_Value);
	}

	static string JoinString(vector <string> vString, string Delim)
	{
		string S1 = "";
		for (string& s : vString)
		{
			S1 = S1 + s + Delim;
		}
		return S1.substr(0, S1.length() - Delim.length());
	}

	static string JoinString(string arrString[], short Length, string Delim)
	{
		string S1 = "";
		for (short i = 0; i < Length; i++)
		{
			S1 = S1 + arrString[i] + Delim;
		}

		return S1.substr(0, S1.length() - Delim.length());
	}

	static string ReverseWordsInString(string S11)
	{
		vector<string> vString;
		string S2 = "";
		vString = Split(S11, " ");
		// declare iterator
		vector<string>::iterator iter = vString.end();

		while (iter != vString.begin())
		{
			--iter;
			S2 += *iter + " ";
		}
		S2 = S2.substr(0, S2.length() - 1);
		return S2;
	}
	string ReverseWordsInString() {
		return ReverseWordsInString(_Value);
	}

	static string ReplaceWordInStringUsingBuiltInFunction
	(string	S12, string StringToReplace, string sRepalceTo)
	{

		short pos = S12.find(StringToReplace);

		while (pos != std::string::npos)
		{

			S12 = S12.replace(pos,
				StringToReplace.length(), sRepalceTo);
			pos = S12.find(StringToReplace);
		}
		return S12;
	}
	string ReplaceWordInStringUsingBuiltInFunction
	(string StringToReplace, string sRepalceTo)
	{
		return ReplaceWordInStringUsingBuiltInFunction(_Value, StringToReplace, sRepalceTo);
	}

	static string ReplaceWordInStringUsingSplit(string S13, string StringToReplace, string
		sRepalceTo, bool MatchCase = true)
	{
		vector <string> vString = Split(S13, " ");
		for (string& s : vString)
		{
			if (MatchCase)
			{
				if (s == StringToReplace)
				{
					s = sRepalceTo;
				}
			}
			else
			{
				if (LowerAllString(s) == LowerAllString(StringToReplace))
				{
					s = sRepalceTo;
				}
			}
		}
		return JoinString(vString, " ");
	}
	string ReplaceWordInStringUsingSplit
	(string StringToReplace, string sRepalceTo, bool MatchCase = true) {

		return ReplaceWordInStringUsingSplit(_Value, StringToReplace, sRepalceTo, MatchCase);
	}


	static string RemovePunctuationsFromString(string S14)
	{
		string S2 = "";
		for (short i = 0; i < S14.length(); i++)
		{
			if (!ispunct(S14[i]))
			{
				S2 += S14[i];
			}
		}
		return S2;
	}
	string RemovePunctuationsFromString() {
		return RemovePunctuationsFromString(_Value);
	}

	static void Swap(string& s1, string& s2) {

		string s3;
		s3 = s1;
		s1 = s2;
		s2 = s3;
	}

	static string EncryptText(string Text, short EncryptionKey)
	{

		for (int i = 0; i <= Text.length(); i++)
		{

			Text[i] = char((int)Text[i] + EncryptionKey);

		}

		return Text;
	}

	static string DecryptionText(string Text, short EncryptionKey)
	{

		for (int i = 0; i <= Text.length(); i++)
		{

			Text[i] = char((int)Text[i] - EncryptionKey);

		}

		return Text;
	}

};


