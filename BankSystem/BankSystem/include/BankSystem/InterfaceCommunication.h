#include <iostream>

namespace AbstractClass
{
    class InterfaceCommunication
    {

    public:
        virtual void SendEmail(std::string subject, std::string body) = 0;
        virtual void SendFax(std::string subject, std::string body) = 0;
        virtual void SendSms(std::string subject, std::string body) = 0;
    };

} // namespace AbstractClass
