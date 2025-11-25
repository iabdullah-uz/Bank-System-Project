#pragma once
#include <iostream>
#include "clsScreen.h"
#include "clsListCurrenciesScreen.h"
#include "clsFindCurrenciesScreen.h"
#include "clsUpdateCurrencyRate.h"
#include "clsCurrencyCalculatorScreen.h"
using namespace std;


class clsCurrencyExchangeMainScreen : protected clsScreen
{

private:

	enum enCurrencyExchangeMenueOptions {
		eListCurrencies = 1, eFindCurrency = 2, eUpdateRate = 3,
		eCurrencyCalculator = 4, eMainMenue = 5
	};

	static short _ReadCurrencyExchangeMenueOption()
	{
		cout << setw(37) << left << "" << "Choose what do you want to do? [1 to 5]? ";
		short Choice = clsInputValidate::ReadShortNumberBetween(1, 5);
		return Choice;
	}

	static  void _GoBackToCurrencyExchangeMenue()
	{
		cout << setw(37) << left << "" << "\n\tPress any key to go back to Currency Exchange Menue...\n";

		system("pause>0");
		ShowCurrenciesMenue();
	}

	static void _ShowListCurrenciesScreen()
	{
		clsListCurrenciesScreen::ShowCurrenciesListScreen();
	}
	
	static void _ShowFindCurrencyScreen()
	{
		clsFindCurrenciesScreen::ShowFindCurrenciesScreen();
	}
	
	static void _ShowUpdateCurrencyScreen()
	{
		clsUpdateCurrencyRate::ShowUpdateCurrencyRateScreen();
	}
	
	static void _ShowCurrencyCalculatorScreen()
	{
		clsCurrencyCalculatorScreen::ShowCurrencyCalculatorScreen();
	}


	static void PerfromCurrencyExchangeMenueOption(enCurrencyExchangeMenueOptions CurrencyExchangeMenueOption)
	{
		switch (CurrencyExchangeMenueOption)
		{
		case enCurrencyExchangeMenueOptions::eListCurrencies:
		{
			system("cls");
			_ShowListCurrenciesScreen();
			_GoBackToCurrencyExchangeMenue();
			break;
		}
		case enCurrencyExchangeMenueOptions::eFindCurrency :
		{
			system("cls");
			_ShowFindCurrencyScreen();
			_GoBackToCurrencyExchangeMenue();
			break;
		}
		case enCurrencyExchangeMenueOptions::eUpdateRate:
		{
			system("cls");
			_ShowUpdateCurrencyScreen();
			_GoBackToCurrencyExchangeMenue();
			break;
		}
		case enCurrencyExchangeMenueOptions::eCurrencyCalculator:
		{
			system("cls");
			_ShowCurrencyCalculatorScreen();
			_GoBackToCurrencyExchangeMenue();
			break;
		}
		case enCurrencyExchangeMenueOptions::eMainMenue:
		{

		}
		}
	}

public:

	static void ShowCurrenciesMenue()
	{
		system("cls");

		clsScreen::_DrawScreenHeader("\tCurrency Exchange Main Screen");

		cout << setw(37) << left << "" << "===========================================\n";
		cout << setw(37) << left << "" << "\t\tCurrency Exchange Menue\n";
		cout << setw(37) << left << "" << "===========================================\n";
		cout << setw(37) << left << "" << "\t[1] List Currencies.\n";
		cout << setw(37) << left << "" << "\t[2] Find Currency.\n";
		cout << setw(37) << left << "" << "\t[3] Update Rate.\n";
		cout << setw(37) << left << "" << "\t[4] Currency Calculator.\n";
		cout << setw(37) << left << "" << "\t[5] Main Menue.\n";
		cout << setw(37) << left << "" << "===========================================\n";

		PerfromCurrencyExchangeMenueOption((enCurrencyExchangeMenueOptions)_ReadCurrencyExchangeMenueOption());
	}
};

