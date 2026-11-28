// BankSystemWithOOP.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include "clsLoginScreen.h"
#include"clsMainScreen.h"
#include "Global.h"

using namespace std;
int main()
{

	while (true) {
		if (clsLoginScreen::ShowLoginScreen())
		{
			break;
		}
			
	}
	system("pause>0");
	
}


/*#include"clsCurrency.h"

static void _PrintCurrency(clsCurrency Currency)
{
	cout << "\nCurrency Card:\n";
	cout << "_____________________________\n";
	cout << "\nCountry : " << Currency.get_Country();
	cout << "\nCode : " << Currency.get_CurrencyCode();
	cout << "\nName : " << Currency.get_CurrencyName();
	cout << "\nRate(1$) = : " << Currency.get_Rate();
	cout << "\n_____________________________\n";
}
int main()
{
	clsCurrency Currency1 = Currency1.FindByCode("jod");
	if (Currency1.IsEmpty())
	{
		cout << "\nCurrency Is Not Found!\n";
	}
	else
	{
		_PrintCurrency(Currency1);
	}
	clsCurrency Currency2 = Currency2.FindByCountry("Egypt");
	if (Currency2.IsEmpty())
	{
		cout << "\nCurrency Is Not Found!\n";
	}
	else
	{
		_PrintCurrency(Currency2);
	}
	cout << "Currency1 after updating Rate:\n";
	Currency1.UpdateRate(0.71);
	_PrintCurrency(Currency1);
	return 0;
}*/


// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu

// Tips for Getting Started: 
//   1. Use the Solution Explorer window to add/manage files
//   2. Use the Team Explorer window to connect to source control
//   3. Use the Output window to see build output and other messages
//   4. Use the Error List window to view errors
//   5. Go to Project > Add New Item to create new code files, or Project > Add Existing Item to add existing code files to the project
//   6. In the future, to open this project again, go to File > Open > Project and select the .sln file
