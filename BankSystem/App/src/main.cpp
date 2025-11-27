#include "../../BankSystem/Global.h"
#include "Authentication/LoginScreen.h"

int main()
{
    while (IsLoggedIn)
    {
        bool success = LoginScreen::clsLoginScreen::ShowLoginScreen();
        if (!success)
            break;
    }

    return 0;
}
