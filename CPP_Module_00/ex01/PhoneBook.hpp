#ifndef PHONEBOOK_HPP
# define PHONEBOOK_HPP

# include "Contact.hpp"

class PhoneBook
{
	private:
		int		index;
		int		size;
		Contact	contacts[8];
	public:
		PhoneBook();
		int		addContact();
		int		searchContact();
		int		displayContact(std::string cmd);
};

#endif