#ifndef PHONEBOOK_HPP
# define PHONEBOOK_HPP

# include <string>
# include "Contact.hpp"

class PhoneBook
{
public:
	PhoneBook(void);
	~PhoneBook(void);

	void	addContact(const Contact &contact);
	int		getSize(void) const;
	void	displayContacts(void) const;
	bool	displayContact(int index) const;

private:
	static const int	_maxContacts = 8;

	Contact				_contacts[_maxContacts];
	int					_size;
	int					_next;

	static std::string	_truncate(const std::string &text);
};

#endif
