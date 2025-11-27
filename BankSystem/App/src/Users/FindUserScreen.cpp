#include "Users/FindUserScreen.h"

namespace FindUserScreen
{
    void clsFindUserScreen::_PrintUser(BankUser::clsUser user)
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

    void clsFindUserScreen::ShowFindUserScreen()
    {
        std::string title = "Find User Screen";
        _DrawScreenHeader(title);

        std::string userName = MyInputValidateLib::clsInputValidate::ReadSring("Please Enter UserName: ");
        while (!BankUser::clsUser::IsUserExist(userName))
        {
            std::cout << "User With username [" << userName << "] Not Found.\n";
            userName = MyInputValidateLib::clsInputValidate::ReadSring("Please Enter onther UserName: ");
        }

        BankUser::clsUser user = BankUser::clsUser::Find(userName);

        if(!user.IsEmpty())
        {
            std::cout << "User Found :-)\n\n";
        }

        _PrintUser(user);
        
    }
} // namespace FindUserScreen
