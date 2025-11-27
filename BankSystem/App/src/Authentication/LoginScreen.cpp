#include "Authentication/LoginScreen.h"

namespace LoginScreen
{
    std::pair<std::string, std::string> clsLoginScreen::_ReadCredentials()
    {
        std::string userName =
            MyInputValidateLib::clsInputValidate::ReadSring("\nEnter UserName: ");
        std::string passWord =
            MyInputValidateLib::clsInputValidate::ReadSring("Enter PassWord: ");

        return { userName, passWord };
    }


    // 2️⃣ التحقق من صحة البيانات
    bool clsLoginScreen::_Validate(const std::string& user, const std::string& pass)
    {
        currentUser = BankUser::clsUser::Find(user, pass);
        return !currentUser.IsEmpty();
    }


    // 3️⃣ رسالة الخطأ
    void clsLoginScreen::_ShowFailMessage(short remaining)
    {
        std::cout << "\nInvalid UserName/PassWord\n";
        std::cout << "You Have " << remaining << " Trails To Log.\n";
    }


    // 4️⃣ في حالة إغلاق الحساب
    void clsLoginScreen::_HandleLock()
    {
        std::cout << "\n########################################\n";
        std::cout << "##                                    ##\n";
        std::cout << "## You Are Locked After 3 Fail Trails ##\n";
        std::cout << "##                                    ##\n";
        std::cout << "########################################\n";

        system("pause>0");
        IsLoggedIn = false;
        currentUser = BankUser::clsUser::Find("", "");
    }


    // 5️⃣ المنطق الأساسي لتسجيل الدخول
    bool clsLoginScreen::_Login()
    {
        short attempts = 3;

        while (attempts > 0)
        {
            auto [user, pass] = _ReadCredentials();

            if (_Validate(user, pass))
            {
                return true;    // نجاح
            }

            attempts--;
            if (attempts == 0)
            {
                _HandleLock();
                return false;
            }

            _ShowFailMessage(attempts);
        }

        return false;
    }


    // 6️⃣ الشاشة الأساسية
    bool clsLoginScreen::ShowLoginScreen()
    {
        system("cls");   // تستخدم كراحة فقط

        std::string title = "Login Screen";
        _DrawScreenHeader(title);

        bool success = _Login();

        if (success)
        {
            RegisterLogs::clsRegisterLogs::RegisterLogin(MyDateTimeLib::clsDateTime(), currentUser);
            MainScreen::clsMainScreen::ShowMainMenue();
        }

        return success;
    }

}
