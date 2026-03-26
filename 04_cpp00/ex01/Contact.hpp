#ifndef CONTACT_HPP
# define CONTACT_HPP

# include <string>

class Contact {
private:
	std::string	_firstName;
	std::string	_lastName;
	std::string	_nickname;
	std::string	_phoneNumber;
	std::string	_darkestSecret;

public:
	Contact();

	void setFirstName(const std::string &val);
	void setLastName(const std::string &val);
	void setNickname(const std::string &val);
	void setPhoneNumber(const std::string &val);
	void setDarkestSecret(const std::string &val);

	bool isEmpty() const;

	std::string	getFirstName() const;
	std::string	getLastName() const;
	std::string	getNickname() const;
	std::string	getPhoneNumber() const;
	std::string	getDarkestSecret() const;
};

#endif