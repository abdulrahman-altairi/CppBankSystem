#include "BankSystem/Person.h"

namespace Person
{
    clsPerson::clsPerson(std::string firstName, std::string lastName, std::string email, std::string phone)
    {
        _firstName = firstName;
        _lastName = lastName;
        _email = email;
        _phone = phone;
    };

    // Property Set

    void clsPerson::SetFirstName(std::string firstName)
    {
        _firstName = firstName;
    }

    // Property Get

    std::string clsPerson::FirstName()
    {
        return _firstName;
    }

    // Property Set

    void clsPerson::SetLastName(std::string lastName)
    {
        _lastName = lastName;
    }

    // Property Get

    std::string clsPerson::LastName()
    {
        return _lastName;
    }

    // Property Get

    std::string clsPerson::FullName()
    {
        return _firstName + " " + _lastName;
    }

    // Property Set

    void clsPerson::SetEmail(std::string email)
    {
        _email = email;
    }

    // Property Get

    std::string clsPerson::Email()
    {
        return _email;
    }

    // Property Set

    void clsPerson::SetPhone(std::string phone)
    {
        _phone = phone;
    }

    // Property Get

    std::string clsPerson::Phone()
    {
        return _phone;
    }

    void clsPerson::SendEmail(std::string subject, std::string body)
    {
        std::cout << "SOOON";
    }

    void clsPerson::SendFax(std::string subject, std::string body)
    {
        std::cout << "SOOON";
    }

    void clsPerson::SendSms(std::string subject, std::string body)
    {
        std::cout << "SOOON";
    }

}
