#pragma once
#include <iostream>
#include <string>
#include "clsString.h"
#include "clsDate.h";
using namespace std;


class clsInputValidate
{

public:

	/*template <typename T> 
	static T IsNumberBetween(T Number, T From, T To)
	{
		return (Number >= From && Number <= To);
	}*/

	static bool IsNumberBetween(int Number, int From, int To) {

		return (Number >= From && Number <= To);
	}

	static bool IsNumberBetween(double Number, double From, double To) {

		return (Number >= From && Number <= To);
	}

	static bool IsNumberBetween(float Number, float From, float To) {

		return (Number >= From && Number <= To);
	}

	//template <typename T> 
	//static T IsDateBetween(T Date, T From, T To)
	//{
	//	//Date>=From && Date<=To
	//	if ((clsDate::IsDate1AfterDate2(Date, From) || clsDate::IsDate1EqualDate2(Date, From))
	//		&&
	//		(clsDate::IsDate1BeforeDate2(Date, To) || clsDate::IsDate1EqualDate2(Date, To))
	//		)
	//	{
	//		return true;
	//	}
	//	//Date>=To && Date<=From
	//	if ((clsDate::IsDate1AfterDate2(Date, To) || clsDate::IsDate1EqualDate2(Date, To))
	//		&&
	//		(clsDate::IsDate1BeforeDate2(Date, From) || clsDate::IsDate1EqualDate2(Date, From))
	//		)
	//	{
	//		return true;
	//	}
	//	return false;
	//}

	static bool IsDateBetween(clsDate Date, clsDate From, clsDate To)
	{
		//Date>=From && Date<=To
		if ((clsDate::IsDate1AfterDate2(Date, From) || clsDate::IsDate1EqualDate2(Date, From))
			&&
			(clsDate::IsDate1BeforeDate2(Date, To) || clsDate::IsDate1EqualDate2(Date, To))
			)
		{
			return true;
		}
		//Date>=To && Date<=From
		if ((clsDate::IsDate1AfterDate2(Date, To) || clsDate::IsDate1EqualDate2(Date, To))
			&&
			(clsDate::IsDate1BeforeDate2(Date, From) || clsDate::IsDate1EqualDate2(Date, From))
			)
		{
			return true;
		}
		return false;
	}


	/*template <typename T> 
	static T ReadNumber(string ErrorMessage = "Invalid Number, Enter again\n")
	{
		T Number;

		while (!(cin >> Number)) {

			cin.clear();
			cin.ignore(numeric_limits<streamsize>::max(), '\n');
			cout << ErrorMessage;
		}
		return Number;
	}

	template <typename T> 
	static T ReadNumberBetween(T From, T To, string ErrorMessage = "Invalid Number, Enter again\n") 
	{
		T Number = ReadNumber();

		while (!IsNumberBetween<int>(Number, From, To))
		{
			cout << ErrorMessage;
			Number = ReadNumber();
		}
		return Number;
	}*/



	static int ReadIntNumber(string ErrorMessage = "Invalid Number, Enter again\n")
	{
		int Number;

		while (!(cin >> Number)) {

			cin.clear();
			cin.ignore(numeric_limits<streamsize>::max(), '\n');
			cout << ErrorMessage;
		}
		return Number;
	}

	static int ReadIntNumberBetween(int From, int To, string ErrorMessage = "Invalid Number, Enter again\n")
	{
		int Number = ReadIntNumber();

		while (!IsNumberBetween(Number, From, To))
		{
			cout << ErrorMessage;
			Number = ReadIntNumber();
		}
		return Number;
	}

	static short ReadShortNumber(string ErrorMessage = "Invalid Number, Enter again\n")
	{
		short Number;

		while (!(cin >> Number)) {

			cin.clear();
			cin.ignore(numeric_limits<streamsize>::max(), '\n');
			cout << ErrorMessage;
		}
		return Number;
	}

	static short ReadShortNumberBetween(short From, short To, string ErrorMessage = "Invalid Number, Enter again\n")
	{
		short Number = ReadIntNumber();

		while (!IsNumberBetween(Number, From, To))
		{
			cout << ErrorMessage;
			Number = ReadIntNumber();
		}
		return Number;
	}

	static double ReadDblNumber(string ErrorMessage = "Invalid Number, Enter again\n")
	{
		double Number;

		while (!(cin >> Number)) {

			cin.clear();
			cin.ignore(numeric_limits<streamsize>::max(), '\n');
			cout << ErrorMessage;
		}
		return Number;
	}

	static double ReadDblNumberBetween(double From, double To, string ErrorMessage = "Invalid Number, Enter again\n")
	{
		double Number = ReadIntNumber();

		while (!IsNumberBetween(Number, From, To))
		{
			cout << ErrorMessage;
			Number = ReadIntNumber();
		}
		return Number;
	}

	static float ReadFloatNumber(string ErrorMessage = "Invalid Number, Enter again\n")
	{
		float Number;

		while (!(cin >> Number)) {

			cin.clear();
			cin.ignore(numeric_limits<streamsize>::max(), '\n');
			cout << ErrorMessage;
		}
		return Number;
	}

	static float ReadFloatNumberBetween(float From, float To, string ErrorMessage = "Invalid Number, Enter again\n")
	{
		float Number = ReadIntNumber();

		while (!IsNumberBetween(Number, From, To))
		{
			cout << ErrorMessage;
			Number = ReadIntNumber();
		}
		return Number;
	}


	static bool IsValidDate(clsDate Date)
	{
		return clsDate::IsValidDate(Date);
	}


	static string ReadString()
	{
		string S1 = "";

		getline(cin >> ws, S1);

		return S1;
	}









};

