#include "Clients/ClientListScreen.h"

namespace ClientListScreen
{
    void clsClientListScreen::_PrintClientRecordLine(BankClient::clsClient client)
    {
        std::cout << "| " << std::left << std::setw(16)
                  << client.AccountNumber() << " | " << std::left
                  << std::setw(40) << client.FullName() << " | "
                  << std::left << std::setw(25) << client.Email()
                  << " | " << std::left << std::setw(13) << client.Phone()
                  << " | " << std::left << std::setw(8) << client.PinCode()
                  << " | " << std::left << std::setw(12) << client.AccountBalance() << " |\n";
    }

    void clsClientListScreen::ShowClientListScreen()
    {
        if(!ChackAccessPermission(BankUser::clsUser::enPermissions::eShowListClient))
        {
            return;
        }

        std::vector<BankClient::clsClient> vClients = BankClient::clsClient::GetClientsList();
        std::string title = "Client List Screen";
        std::string subTitle = "(" + std::to_string(vClients.size()) + ") Clirnt(s).";
        _DrawScreenHeader(title, subTitle);

        std::cout << " \n___________________________________________________________________________________________________________________________________\n\n";
        std::cout << "| " << std::left << std::setw(16) << "Account Number"
                  << " | " << std::left << std::setw(40) << "Client Name"
                  << " | " << std::left << std::setw(25) << "Email"
                  << " | " << std::left << std::setw(13) << "Phone"
                  << " | " << std::left << std::setw(8) << "Pin Code"
                  << " | " << std::left << std::setw(12) << "Balance"
                  << " |";
        std::cout << " \n ___________________________________________________________________________________________________________________________________\n";

        if (vClients.size() == 0)
        {
            std::cout << "\n\nNo Client Available In The System....\n";
        }
        else
        {
            for (BankClient::clsClient &client : vClients)
            {
                _PrintClientRecordLine(client);
            }
        }
        std::cout << " \n ___________________________________________________________________________________________________________________________________\n";
    }
}