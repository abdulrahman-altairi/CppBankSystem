#include "Clients/DeleteClientScreen.h"

namespace DeleteClientScreen
{
    void clsDeleteClientScreen::_PrintClient(BankClient::clsClient client)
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

    void clsDeleteClientScreen::ShowDeleteClientScreen()
    {
        if(!ChackAccessPermission(BankUser::clsUser::enPermissions::eDeleteClient))
        {
            return;
        }
        std::string title = "Delete Client Screen";
        _DrawScreenHeader(title);
        std::string accountNumber = MyInputValidateLib::clsInputValidate::ReadSring("Please Enter an Account Number: ");
        while (!BankClient::clsClient::IsClientExist(accountNumber))
        {
            std::cout << "Client With Account Number [" << accountNumber << "] Not Found.\n";
            accountNumber = MyInputValidateLib::clsInputValidate::ReadSring("Please Enter onther Account Number: ");
        }

        BankClient::clsClient client = BankClient::clsClient::Find(accountNumber);

        _PrintClient(client);

        char answer = 'y';
        std::cout << "\nAre You Sure Want To Delete This Client? [Y/N]: ";
        std::cin >> answer;
        if (std::tolower(answer) == 'y')
        {
            if (client.Delete())
            {
                std::cout << "Client Deleted Successfully.\n";
            }
            else
            {
                std::cout << "Client Deleted Faild.\n";
            }
        }
    }
}