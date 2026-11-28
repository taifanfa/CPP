#include "Contact.hpp"

Contact::Contact(void)
{
}

Contact::~Contact(void)
{
}

void	Contact::setFirstName(const std::string &value)
{
	this->_firstName = value;
}

void	Contact::setLastName(const std::string &value)
{
	this->_lastName = value;
}

void	Contact::setNickname(const std::string &value)
{
	this->_nickname = value;
}

void	Contact::setPhoneNumber(const std::string &value)
{
	this->_phoneNumber = value;
}

void	Contact::setDarkestSecret(const std::string &value)
{
	this->_darkestSecret = value;
}

const std::string	&Contact::getFirstName(void) const
{
	return (this->_firstName);
}

const std::string	&Contact::getLastName(void) const
{
	return (this->_lastName);
}

const std::string	&Contact::getNickname(void) const
{
	return (this->_nickname);
}

const std::string	&Contact::getPhoneNumber(void) const
{
	return (this->_phoneNumber);
}

const std::string	&Contact::getDarkestSecret(void) const
{
	return (this->_darkestSecret);
}
