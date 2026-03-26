#include "Contact.hpp"

Contact::Contact() : _firstName(""), _lastName(""), _nickname(""), _phoneNumber(""), _darkestSecret("") {}

bool Contact::isEmpty() const { return _firstName.empty(); }

void Contact::setFirstName(const std::string &val) { _firstName = val; }
void Contact::setLastName(const std::string &val) { _lastName = val; }
void Contact::setNickname(const std::string &val) { _nickname = val; }
void Contact::setPhoneNumber(const std::string &val) { _phoneNumber = val; }
void Contact::setDarkestSecret(const std::string &val) { _darkestSecret = val; }

std::string Contact::getFirstName() const { return _firstName; }
std::string Contact::getLastName() const { return _lastName; }
std::string Contact::getNickname() const { return _nickname; }
std::string Contact::getPhoneNumber() const { return _phoneNumber; }
std::string Contact::getDarkestSecret() const { return _darkestSecret; }