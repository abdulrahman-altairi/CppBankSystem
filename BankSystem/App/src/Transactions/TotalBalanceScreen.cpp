#include "Transactions/TotalBalanceScreen.h"

namespace TotalBalanceScreen
{
    void clsTotalBalanceScreen::_PrintClientRecordBalanceLine(BankClient::clsClient client)
    {
        std::cout << "| " << std::left << std::setw(16) << client.AccountNumber() << " | " << std::left << std::setw(40) << client.FullName() << " | " << std::left << std::setw(12) << client.AccountBalance() << " |\n";
    }

    void clsTotalBalanceScreen::ShowTotalBalanceScreen()
    {
        std::vector<BankClient::clsClient> vClients = BankClient::clsClient::GetClientsList();
        std::string title = "Total Balance Screen";
        std::string subTitle = "(" + std::to_string(vClients.size()) + ") Client(s)";
        _DrawScreenHeader(title, subTitle);
        std::cout << "\n\n\t\t\t\t\tClient List (" << vClients.size() << ") Client(s).\n";
        std::cout << " _____________________________________________________________________________\n\n";
        std::cout << "| " << std::left << std::setw(16) << "Account Number"
                  << " | " << std::left << std::setw(40) << "Client Name"
                  << " | " << std::left << std::setw(12) << "Balance"
                  << " |\n";
        std::cout << " \n _____________________________________________________________________________\n";

        if (vClients.size() == 0)
        {
            std::cout << "\n\n\t\t\t\t\tNo Client Available In The System.\n";
        }
        else
        {
            for (BankClient::clsClient &client : vClients)
            {
                _PrintClientRecordBalanceLine(client);
            }
        }
        std::cout << " \n _____________________________________________________________________________\n";

        double totalBalance = BankClient::clsClient::TotalBalance(vClients);

        std::cout << "\n\n\t|-----------------------------------------------------------------------------------------------------------|\n";
        std::cout << "\t| Total Balance Is: " << std::left << std::setw(88) << totalBalance << "|\n";
        std::cout << "\t|-----------------------------------------------------------------------------------------------------------|\n";
        std::cout << "\t|-----------------------------------------------------------------------------------------------------------|\n";
        std::cout << "\t| Total Balance Is: " << std::left << std::setw(88) << MyUtilLib::clsUtil::NumberToText(totalBalance, 0) << "|\n";
        std::cout << "\t|-----------------------------------------------------------------------------------------------------------|\n";
    }
}