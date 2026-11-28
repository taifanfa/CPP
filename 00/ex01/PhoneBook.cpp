#include <iostream>
#include <iomanip>
#include "PhoneBook.hpp"

PhoneBook::PhoneBook(void) : _size(0), _next(0)
{
}

PhoneBook::~PhoneBook(void)
{
}

void	PhoneBook::addContact(const Contact &contact)
{
	this->_contacts[this->_next] = contact;
	this->_next = (this->_next + 1) % _maxContacts;
	if (this->_size < _maxContacts)
		this->_size++;
}

int	PhoneBook::getSize(void) const
{
	return (this->_size);
}

std::string	PhoneBook::_truncate(const std::string &text)
{
	if (text.size() > 10)
		return (text.substr(0, 9) + ".");
	return (text);
}

void	PhoneBook::displayContacts(void) const
{
	std::cout << std::right;
	std::cout << std::setw(10) << "Index" << "|"
		<< std::setw(10) << "First Name" << "|"
		<< std::setw(10) << "Last Name" << "|"
		<< std::setw(10) << "Nickname" << std::endl;
	for (int i = 0; i < this->_size; i++)
	{
		std::cout << std::setw(10) << i << "|"
			<< std::setw(10) << _truncate(this->_contacts[i].getFirstName()) << "|"
			<< std::setw(10) << _truncate(this->_contacts[i].getLastName()) << "|"
			<< std::setw(10) << _truncate(this->_contacts[i].getNickname())
			<< std::endl;
	}
}

bool	PhoneBook::displayContact(int index) const
{
	if (index < 0 || index >= this->_size)
		return (false);
	std::cout << "First name:     " << this->_contacts[index].getFirstName() << std::endl;
	std::cout << "Last name:      " << this->_contacts[index].getLastName() << std::endl;
	std::cout << "Nickname:       " << this->_contacts[index].getNickname() << std::endl;
	std::cout << "Phone number:   " << this->_contacts[index].getPhoneNumber() << std::endl;
	std::cout << "Darkest secret: " << this->_contacts[index].getDarkestSecret() << std::endl;
	return (true);
}
