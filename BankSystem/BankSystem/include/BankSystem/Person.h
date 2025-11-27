#pragma once
#include <iostream>
#include "InterfaceCommunication.h"

namespace Person
{
    class clsPerson : public ::AbstractClass::InterfaceCommunication
    {
    private:
        std::string _firstName;
        std::string _lastName;
        std::string _email;
        std::string _phone;
    public:
        clsPerson(std::string firstName, std::string lastName, std::string email, std::string phone);

        void SetFirstName(std::string firstName);

        std::string FirstName();

        void SetLastName(std::string lastName);

        std::string LastName();

        std::string FullName();

        void SetEmail(std::string email);

        std::string Email();
        
        void SetPhone(std::string phone);

        std::string Phone();

        void SendEmail(std::string subject, std::string body);

        void SendFax(std::string subject, std::string body);

        void SendSms(std::string subject, std::string body);
    
    };
}