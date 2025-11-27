#include "Users/UpdateUserScreen.h"

namespace UpdateUserScreen
{
    void clsUpdateUserScreen::_ReadUserInfo(BankUser::clsUser &user)
    {
        user.SetFirstName(MyInputValidateLib::clsInputValidate::ReadSring("\nEnter First Name: "));
        user.SetLastName(MyInputValidateLib::clsInputValidate::ReadSring("\nEnter Last Name: "));
        user.SetEmail(MyInputValidateLib::clsInputValidate::ReadSring("\nEnter Enail: "));
        user.SetPhone(MyInputValidateLib::clsInputValidate::ReadSring("\nEnter Phone: "));
        user.SetPassWrd(MyInputValidateLib::clsInputValidate::ReadSring("\nEnter PassWord: "));
        user.SetPermissions(_ReadPermissionsToSet());
    }

    int clsUpdateUserScreen::_ReadPermissionsToSet()
    {
        char answer = 'n';
        int permissions = 0;

        std::cout << "Do You Want To Give All Access? [Y/N]: ";
        std::cin >> answer;
        if (std::tolower(answer) == 'y')
        {
            return permissions = BankUser::clsUser::enPermissions::eAll;
        }

        std::cout << "Do You Want To Give Access To:\n";

        std::cout << "\nShow Client List? [Y/N]: ";
        std::cin >> answer;
        if (std::tolower(answer) == 'y')
        {
            permissions += BankUser::clsUser::enPermissions::eShowListClient;
        }

        std::cout << "\nAdd New Client? [Y/N]: ";
        std::cin >> answer;
        if (std::tolower(answer) == 'y')
        {
            permissions += BankUser::clsUser::enPermissions::eAddNewCllient;
        }

        std::cout << "\nDelete Client? [Y/N]: ";
        std::cin >> answer;
        if (std::tolower(answer) == 'y')
        {
            permissions += BankUser::clsUser::enPermissions::eDeleteClient;
        }

        std::cout << "\nUpdate Client? [Y/N]: ";
        std::cin >> answer;
        if (std::tolower(answer) == 'y')
        {
            permissions += BankUser::clsUser::enPermissions::eUpdateClient;
        }

        std::cout << "\nFind Client? [Y/N]: ";
        std::cin >> answer;
        if (std::tolower(answer) == 'y')
        {
            permissions += BankUser::clsUser::enPermissions::eFindClient;
        }

        std::cout << "\nTransactions? [Y/N]: ";
        std::cin >> answer;
        if (std::tolower(answer) == 'y')
        {
            permissions += BankUser::clsUser::enPermissions::eTransactions;
        }

        std::cout << "\nManage Users? [Y/N]: ";
        std::cin >> answer;
        if (std::tolower(answer) == 'y')
        {
            permissions += BankUser::clsUser::enPermissions::eManageUsers;
        }
        return permissions;
    }

    void clsUpdateUserScreen::_PrintUser(BankUser::clsUser user)
    {
        std::cout << "\nUser Info:\n";
        std::cout << "\nFirst Name  : " << user.FirstName();
        std::cout << "\nLast Name   : " << user.LastName();
        std::cout << "\nFull Name   : " << user.FullName();
        std::cout << "\nUser Name   : " << user.UserName();
        std::cout << "\nPhone       : " << user.Phone();
        std::cout << "\nEmail       : " << user.Email();
        std::cout << "\nPassWord    : " << user.PassWord();
        std::cout << "\nPermissinos : " << user.Permissions();
    }

    void clsUpdateUserScreen::ShowUpdateUserScreen()
    {
        std::string title = "Update User Screen";
        _DrawScreenHeader(title);

        std::string userName = MyInputValidateLib::clsInputValidate::ReadSring("Please Enter UserName: ");
        while (!BankUser::clsUser::IsUserExist(userName))
        {
            std::cout << "User With username [" << userName << "] Nod Found.\n";
            userName = MyInputValidateLib::clsInputValidate::ReadSring("Please Enter onther UserName: ");
        }

        BankUser::clsUser user = BankUser::clsUser::Find(userName);

        _PrintUser(user);

        char answer = 'n';
        std::cout << "\n\nAre You Sure Want To Update This User? [Y/N]: ";
        std::cin >> answer;

        if (std::tolower(answer) == 'y')
        {
            _ReadUserInfo(user);

            BankUser::clsUser::enSaveResults saveResult;
            saveResult = user.Save();


            switch (saveResult)
            {
            case BankUser::clsUser::enSaveResults::svFaildEmptyObject:
                std::cout << "Erorr Becuase Object Is Empty.\n";
                break;
            
            case BankUser::clsUser::enSaveResults::svSucceeded:
                std::cout << "User Updated Successfully.\n";
                break;

            }

            // if(saveResult == BankUser::clsUser::enSaveResults::svFaildEmptyObject)
            //     std::cout << "Erorr Becuase Object Is Empty.\n";

            // else if(saveResult == BankUser::clsUser::enSaveResults::svSucceeded) 
            //     std::cout << "User Updated Successfully.\n";

        }
        
    }
} // namespace UpdateUserScreen
