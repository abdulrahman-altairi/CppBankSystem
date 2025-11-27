#include "BankSystem/User.h"
#include "../Global.h"
// const std::string UsersFile = "C:\\Users\\NT\\Desktop\\C++\\Project-OOP\\Database\\Users.txt";

namespace BankUser
{
    clsUser::clsUser(enMode mode, std::string firstName, std::string lastName, std::string email, std::string phone, std::string userName, std::string passWord, int permissions) : Person::clsPerson(firstName, lastName, email, phone)
    {
        _mode = mode;
        _userName = userName;
        _passWord = passWord;
        _permissions = permissions;
    }

    std::string clsUser::_ConvertObjectUserToLineDate(clsUser user, std::string separator)
    {
        std::string lineDate = "";

        lineDate += user.FirstName() + separator;
        lineDate += user.LastName() + separator;
        lineDate += user.Email() + separator;
        lineDate += user.Phone() + separator;
        lineDate += user._userName + separator;
        lineDate += MyUtilLib::clsUtil::EncryptText(user._passWord, 10) + separator;
        lineDate += std::to_string(user._permissions);

        return lineDate;
    }

    clsUser clsUser::_ConvertLineDateToObjectUser(std::string lineDale, std::string separator)
    {
        std::vector<std::string> vUser = MyStringLib::clsString::Split(lineDale, separator);
        clsUser user(enMode::UpdateMode, vUser[0], vUser[1], vUser[2], vUser[3], vUser[4], MyUtilLib::clsUtil::DncryptText(vUser[5], 10), std::stoi(vUser[6]));
        return user;
    }

    clsUser clsUser::_GetEmptyUserObject()
    {
        return clsUser(enMode::EmptyMode, "", "", "", "", "", "", 0);
    }

    std::vector<clsUser> clsUser::_LoadDateFromUserFile(std::string fileName)
    {
        std::vector<clsUser> vUsers;
        std::fstream usersFile;
        usersFile.open(fileName, std::ios::in);

        if (usersFile.is_open())
        {
            std::string lineDate;

            while (std::getline(usersFile, lineDate))
            {
                clsUser user = _ConvertLineDateToObjectUser(lineDate);
                vUsers.push_back(user);
            }
            usersFile.close();
        }
        return vUsers;
    }

    void clsUser::_SaveDateUserToFile(std::string fileName, std::vector<clsUser> vUsers)
    {
        std::fstream usersFile;
        usersFile.open(fileName, std::ios::out);

        if (usersFile.is_open())
        {
            std::string lienDate;
            for (clsUser &user : vUsers)
            {
                if (user._markForDelete == false)
                {
                    lienDate = _ConvertObjectUserToLineDate(user);
                    usersFile << lienDate << std::endl;
                }
            }
            usersFile.close();
        }
    }

    void clsUser::_Update()
    {
        std::vector<clsUser> vUsers = _LoadDateFromUserFile(UsersFile);

        for (clsUser &user : vUsers)
        {
            if (user.UserName() == UserName())
            {
                user = *this;
            }
        }
        _SaveDateUserToFile(UsersFile, vUsers);
    }

    void clsUser::_AddDataToFile(std::string fileName, std::string lineDate)
    {
        std::fstream usersFile;
        usersFile.open(fileName, std::ios::out | std::ios::app);

        if (usersFile.is_open())
        {
            usersFile << lineDate << std::endl;
        }
    }

    void clsUser::_AddNew()
    {
        std::string lineDate = _ConvertObjectUserToLineDate(*this);
        _AddDataToFile(UsersFile, lineDate);
    }

    bool clsUser::IsEmpty()
    {
        return _mode == enMode::EmptyMode;
    }

    bool clsUser::MarkForDelete()
    {
        return _markForDelete;
    }

    void clsUser::SetUserName(std::string userName)
    {
        _userName = userName;
    }

    std::string clsUser::UserName()
    {
        return _userName;
    }

    void clsUser::SetPassWrd(std::string passWord)
    {
        _passWord = passWord;
    }

    std::string clsUser::PassWord()
    {
        return _passWord;
    }

    void clsUser::SetPermissions(int permissions)
    {
        _permissions = permissions;
    }

    int clsUser::Permissions()
    {
        return _permissions;
    }

    clsUser clsUser::Find(std::string userName)
    {

        std::vector<clsUser> vUsers = _LoadDateFromUserFile(UsersFile);

        for (clsUser &user : vUsers)
        {
            if (user._userName == userName)
            {
                return user;
            }
        }

        return _GetEmptyUserObject();
    }

    clsUser clsUser::Find(std::string userName, std::string passWord)
    {

        std::vector<clsUser> vUsers = _LoadDateFromUserFile(UsersFile);

        for (clsUser &user : vUsers)
        {
            if (user._userName == userName && user._passWord == passWord)
            {
                return user;
            }
        }

        return _GetEmptyUserObject();
    }

    bool clsUser::IsUserExist(std::string userName)
    {
        clsUser user = Find(userName);
        return (!user.IsEmpty());
    }

    clsUser::enSaveResults clsUser::Save()
    {
        switch (_mode)
        {
        case enMode::EmptyMode:
            if (IsEmpty())
            {
                return enSaveResults::svFaildEmptyObject;
            }
            break;
        case enMode::UpdateMode:
        {
            _Update();
            return enSaveResults::svSucceeded;
        }
        break;

        case enMode::AddNewMode:
        {
            if (IsUserExist(_userName))
            {
                return enSaveResults::svFaildUserNameExists;
            }
            else
            {
                _AddNew();
                _mode = enMode::UpdateMode;
                return enSaveResults::svSucceeded;
            }
        }
        break;
        }
    }

    clsUser clsUser::GetAddNewUser(std::string userName)
    {
        return clsUser(enMode::AddNewMode, "", "", "", "", userName, "", 0);
    }

    bool clsUser::Delete()
    {

        std::vector<clsUser> vUsers = _LoadDateFromUserFile(UsersFile);

        for (clsUser &user : vUsers)
        {
            if (user._userName == UserName())
            {
                user._markForDelete = true;
            }
        }
        _SaveDateUserToFile(UsersFile, vUsers);
        *this = _GetEmptyUserObject();
        return true;
    }

    std::vector<clsUser> clsUser::GetUsersList()
    {
        return _LoadDateFromUserFile(UsersFile);
    }

    bool clsUser::ChackAccessPermission(enPermissions permissions)
    {
        if (this->Permissions() == enPermissions::eAll)
            return true;
        if ((permissions & this->Permissions()) == permissions)
            return true;
        else
            return false;
    }

}