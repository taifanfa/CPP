#include <iostream>
#include <string>
#include "Contact.hpp"
#include "PhoneBook.hpp"

static bool	isBlank(const std::string &text)
{
	return (text.find_first_not_of(" \t\n\v\f\r") == std::string::npos);
}

static bool	promptField(const std::string &label, std::string &field)
{
	std::string	line;

	while (true)
	{
		std::cout << label << ": ";
		if (!std::getline(std::cin, line))
			return (false);
		if (!isBlank(line))
		{
			field = line;
			return (true);
		}
		std::cout << "This field cannot be empty." << std::endl;
	}
}

static bool	addCommand(PhoneBook &book)
{
	Contact		contact;
	std::string	field;

	if (!promptField("First name", field))
		return (false);
	contact.setFirstName(field);
	if (!promptField("Last name", field))
		return (false);
	contact.setLastName(field);
	if (!promptField("Nickname", field))
		return (false);
	contact.setNickname(field);
	if (!promptField("Phone number", field))
		return (false);
	contact.setPhoneNumber(field);
	if (!promptField("Darkest secret", field))
		return (false);
	contact.setDarkestSecret(field);
	book.addContact(contact);
	std::cout << "Contact saved." << std::endl;
	return (true);
}

static bool	searchCommand(const PhoneBook &book)
{
	std::string	line;
	int			index;

	if (book.getSize() == 0)
	{
		std::cout << "The phonebook is empty." << std::endl;
		return (true);
	}
	book.displayContacts();
	std::cout << "Index: ";
	if (!std::getline(std::cin, line))
		return (false);
	if (line.size() != 1 || line[0] < '0' || line[0] > '9')
	{
		std::cout << "Invalid index." << std::endl;
		return (true);
	}
	index = line[0] - '0';
	if (!book.displayContact(index))
		std::cout << "Invalid index." << std::endl;
	return (true);
}

int	main(void)
{
	PhoneBook	book;
	std::string	command;

	while (true)
	{
		std::cout << "Enter a command (ADD, SEARCH, EXIT): ";
		if (!std::getline(std::cin, command))
			break ;
		if (command == "ADD")
		{
			if (!addCommand(book))
				break ;
		}
		else if (command == "SEARCH")
		{
			if (!searchCommand(book))
				break ;
		}
		else if (command == "EXIT")
			return (0);
	}
	std::cout << std::endl;
	return (0);
}
