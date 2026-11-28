#pragma once

#include"clsScreen.h"
#include "clsBankClient.h"
#include <iomanip>

class clsTransferLogScreen :protected clsScreen
{

private:
	static void _PrintUserRecordLine(clsBankClient::stTransferLogRecord User)
	{
		cout << setw(8) << left << "" << "| " << setw(35) << left << User.DateTime;
		cout << "| " << setw(10) << left << User.SourceAccount;
		cout << "| " << setw(10) << left << User.DestenationAccount;
		cout << "| " << setw(10) << left << User.Amount;
		cout << "| " << setw(14) << left << User.SourceBalance;
		cout << "| " << setw(14) << left << User.DestenationBalance;
		cout << "| " << setw(10) << left << User.User;
	}


public:
	static void ShowTransferLogScreen() {


		vector <clsBankClient::stTransferLogRecord> vTransferLogRecord = clsBankClient::GetTransferLogList();

		string Title = "\tTransfer Log List Screen";
		string SubTitle = "\t\t("+ to_string(vTransferLogRecord.size()) + ") Record(s).";
		_DrawScreenHeader(Title, SubTitle);

		cout << setw(8) << left << "" << "\n\t_______________________________________________________";
		cout << "________________________________________________________________________\n" << endl;
		cout << setw(8) << left << "" << "| " << left << setw(35) << "Date/Time";
		cout << "| " << left << setw(10) << "s.Acct";
		cout << "| " << left << setw(10) << "d.Acct";
		cout << "| " << left << setw(10) << "Amount";
		cout << "| " << left << setw(14) << "s.Balance";
		cout << "| " << left << setw(14) << "d.Balance";
		cout << "| " << left << setw(10) << "User";
		cout << setw(8) << left << "" << "\n\t_______________________________________________________";
		cout << "________________________________________________________________________\n"  << endl;
		if (vTransferLogRecord.size() == 0)
			cout << "\t\t\t\tNo Users Available In the System!";

		else
			for (clsBankClient::stTransferLogRecord User : vTransferLogRecord)
			{
				_PrintUserRecordLine(User);
				cout << endl;
			}
		cout << setw(8) << left << "" << "\n\t_______________________________________________________";
		cout << "________________________________________________________________________\n" << endl;













	}



};

