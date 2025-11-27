#include "Screen.h"

namespace Screen
{
    void clsScreen::_DrawScreenHeader(std::string title, std::string subTitle)
    {
        std::cout << "\n______________________________________________________________________\n\n";
        std::cout << "\tTitle Of Screen   :  " << title << "\n";
        if (!subTitle.empty())
        {
            std::cout << "\tSubTitle Of Screen:  " << subTitle << "\n";
        }
        std::cout << "______________________________________________________________________\n";

        std::cout << "\n####################################################\n";
        if(!currentUser.IsEmpty())
        {
            std::cout << "\t## User    : " << currentUser.FullName() << " \n";
            std::cout << "\t## UserName: " << currentUser.UserName() << " \n";
        }
        std::cout << "\t## Date    : " << MyDateTimeLib::clsDateTime::DateToString(MyDateTimeLib::clsDateTime()) << " \n";
        std::cout << "\n####################################################\n";
    }

    bool clsScreen::ChackAccessPermission(BankUser::clsUser::enPermissions permission)
    {
        if (!currentUser.ChackAccessPermission(permission))
        {
            std::cout << "\n______________________________________________________________________\n\n";
            std::cout << "\tAccess denied. Please contact your system administrator.\n";
            std::cout << "______________________________________________________________________\n";
            return false;
        }
        else
        {
            return true;
        }
    }
}