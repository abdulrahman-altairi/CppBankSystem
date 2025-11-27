#include "Users/DeleteUserScreen.h"

namespace DeleteUserScreen
{
    void clsDeleteUserScreen::_PrintUser(BankUser::clsUser user)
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

    void clsDeleteUserScreen::ShowDeleteUserScreen()
    {
        std::string title = "Delete User Screen";
        _DrawScreenHeader(title);

        std::string userName = MyInputValidateLib::clsInputValidate::ReadSring("Please Enter User Name: ");
        while (!BankUser::clsUser::IsUserExist(userName))
        {
            std::cout << "User With username [" << userName << "] Not Foud.\n";
            userName = MyInputValidateLib::clsInputValidate::ReadSring("Please Enter onther User Name: ");
        }

        BankUser::clsUser user = BankUser::clsUser::Find(userName);
        _PrintUser(user);

        char answer = 'y';
        std::cout << "\n\nAre You Sure Want To Delete This Client? [Y/N]: ";
        std::cin >> answer;
        if (std::tolower(answer) == 'y')
        {
            if (user.Delete())
            {
                std::cout << "\nUser Deleted Successfully.\n";
            }
            else
            {
                std::cout << "\nUser Not Deleted.\n";
            }
        }
    }
} // namespace DeleteUserScreen
