#pragma once
#include "Person.h"
#include "MyStringLib/String.h"
#include "MyUtilLib/Util.h"
// #include "../Global.h"
#include <iostream>
#include <fstream>
#include <vector>

namespace BankUser
{
    class clsUser : public Person::clsPerson
    {
    private:
        enum enMode {EmptyMode = 1, UpdateMode = 2, AddNewMode = 3};
        enMode _mode;

        std::string _userName;
        std::string _passWord;
        int _permissions;

        bool _markForDelete = false;

        static std::string _ConvertObjectUserToLineDate(clsUser user, std::string separator = "#//#");

        static clsUser _ConvertLineDateToObjectUser(std::string lineDate, std::string separator = "#//#");

        static clsUser _GetEmptyUserObject();

        static std::vector<clsUser> _LoadDateFromUserFile(std::string fileName);

        static void _SaveDateUserToFile(std::string fileName, std::vector<clsUser> vUsers);

        void _Update();

        static void _AddDataToFile(std::string fileName, std::string lineDate);

        void _AddNew();

    public:
        enum enPermissions {eAll = -1, eShowListClient = 1, eAddNewCllient = 2, eDeleteClient = 4, eUpdateClient = 8, eFindClient = 16, eTransactions = 32, eManageUsers = 64, eShowRegisterList = 128, eCurrencyExchange = 256};

        enum enSaveResults {svFaildEmptyObject = 1, svSucceeded = 2, svFaildUserNameExists = 3};
        clsUser(enMode mode, std::string firstName, std::string lastName, std::string email, std::string phone, std::string userName, std::string passWord, int permissions);
        
        bool IsEmpty();

        bool MarkForDelete();

        void SetUserName(std::string userName);

        std::string UserName();

        void SetPassWrd(std::string passWord);

        std::string PassWord();

        void SetPermissions(int permissions);

        int Permissions();

        static clsUser Find(std::string userName);

        static clsUser Find(std::string userName,  std::string passWord);

        static bool IsUserExist(std::string userName);

        enSaveResults Save();

        static clsUser GetAddNewUser(std::string userName);

        bool Delete();

        static std::vector<clsUser> GetUsersList();

        bool ChackAccessPermission(enPermissions permissions); 

    };
} // namespace BankUser
