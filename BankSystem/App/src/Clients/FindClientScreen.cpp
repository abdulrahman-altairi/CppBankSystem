#include "Clients/FindClientScreen.h"

namespace FindClientScreen
{
    void clsFindClientScreen::_PrintClient(BankClient::clsClient client)
    {
        std::cout << "\nInfo:";
        std::cout << "\n----------------------------------------------------------\n";
        std::cout << "First Name        : " << client.FirstName() << std::endl;
        std::cout << "Last Name         : " << client.LastName() << std::endl;
        std::cout << "Full Name         : " << client.FullName() << std::endl;
        std::cout << "Email             : " << client.Email() << std::endl;
        std::cout << "Phone             : " << client.Phone() << std::endl;
        std::cout << "Account Number    : " << client.AccountNumber() << std::endl;
        std::cout << "Pin Code          : " << client.PinCode() << std::endl;
        std::cout << "Account Balance   : " << client.AccountBalance() << std::endl;
        std::cout << "----------------------------------------------------------\n";
    }

    void clsFindClientScreen::ShowFindClientScreen()
    {
        if(!ChackAccessPermission(BankUser::clsUser::enPermissions::eFindClient))
        {
            return;
        }

        std::string title = "Find Client Screen";
        _DrawScreenHeader(title);
        std::string accountNumber = MyInputValidateLib::clsInputValidate::ReadSring("Please Enter an Account Number: ");

        while (!BankClient::clsClient::IsClientExist(accountNumber))
        {
            std::cout << "Client With Account Number [" << accountNumber << "] Not Found...\n";
            accountNumber = MyInputValidateLib::clsInputValidate::ReadSring("Please Enter onther Account Number: ");
        }

        BankClient::clsClient client = BankClient::clsClient::Find(accountNumber);

        if (!client.IsEmpty())
        {
            std::cout << "\nClient Found :-)\n";
            _PrintClient(client);
        }
        else
        {
            std::cout << "Client Was Not Found.\n";
        }
    }
}