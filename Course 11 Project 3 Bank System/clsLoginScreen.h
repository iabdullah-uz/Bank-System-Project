#pragma once
#include <iostream>
#include "clsScreen.h"
#include "clsUser.h"
#include "clsMainScreen.h"
#include "Global.h"
using namespace std;


class clsLoginScreen : protected clsScreen
{

private:

	static bool _Login()
	{
		string Username, Password;

		bool LoginFaild = false;

		short LoginFaildCount = 0;

		do
		{

			if (LoginFaild)
			{
			    LoginFaildCount++;
				cout << "\nInvlaid Username/Password!";
				cout << "\nYou Have " << 3 - LoginFaildCount << " Trail(s) To Login.\n\n";

				if (LoginFaildCount == 3)
				{
					cout << "\nYou Are Locked After 3 Faild Trails\n";
					return false;
				}
			}

			cout << "Enter Username? ";
			cin >> Username;

			cout << "Enter Password? ";
			cin >> Password;

			CurrentUser = clsUser::Find(Username, Password);

			LoginFaild = CurrentUser.IsEmpty();

		} while (LoginFaild);

		CurrentUser.RegisterLogIn();

		clsMainScreen::ShowMainMenue();
		
		return true;
	}

public:

	static bool ShowLoginScreen()
	{
		system("cls");

		clsScreen::_DrawScreenHeader("\tLogin Screen");

		return _Login();
		 
	}
};

