#include "Transactions/TransferLogScreen.h"

namespace TransferLogScreen
{
    void clsTransferLogScreen::_PrintRegisterTransferLog(TransferLogs::clsTransferLogs transferLog)
    {
        std::cout << " | " << std::left << std::setw(22) << transferLog.DateTime() <<
        " | " << std::left << std::setw(10) << transferLog.SourceAccountNumber() << 
        " | " << std::left << std::setw(10) << transferLog.TargetAccountNumber() << 
        " | " << std::left << std::setw(12) << transferLog.Amount() << 
        " | " << std::left << std::setw(12) << transferLog.SourceBalance() << 
        " | " << std::left << std::setw(12) << transferLog.TargetBalance() << 
        " | " << std::left << std::setw(15) << transferLog.UserName() << " |\n";
    }

    void clsTransferLogScreen::ShowTransferLogScreen()
    {
        std::vector<TransferLogs::clsTransferLogs> vTransferLogs = TransferLogs::clsTransferLogs::GetTransferLogsList();
        std::string title = "Transfer Log Screen";
        std::string subTitle = "(" + std::to_string(vTransferLogs.size()) + ") Record.";
        _DrawScreenHeader(title, subTitle);

        std::cout << "\n  _________________________________________________________________________________________________________________ \n\n";
        std::cout << " | " << std::left << std::setw(22) << "Date       &      Time" <<
        " | " << std::left << std::setw(10) << "S.A Number" << 
        " | " << std::left << std::setw(10) << "T.A Number" << 
        " | " << std::left << std::setw(12) << "Amount" << 
        " | " << std::left << std::setw(12) << "S.Balance" << 
        " | " << std::left << std::setw(12) << "T.Balance" << 
        " | " << std::left << std::setw(15) << "UserName" << " |\n";
        std::cout << "  _________________________________________________________________________________________________________________ \n";

        for(TransferLogs::clsTransferLogs transferLog : vTransferLogs)
        {
            _PrintRegisterTransferLog(transferLog);
        }
        std::cout << "  _________________________________________________________________________________________________________________ \n";
    }
} // namespace TransferLogScreen
