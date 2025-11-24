#include "PhoneBook.hpp"

PhoneBook::PhoneBook() : index(0), size(0) {}

int	PhoneBook::addContact()
{
	int	r;

	r = contacts[index].inputConatct();
	if (r == 0)
		return (0);
	if (r == -1)
		return (std::cout << "Empty is invalid\n", 1);
	index = (index + 1) % 8;
	if (size != 8)
		size++;
	return (1);
}

std::string	fillColumns(std::string name)
{
	std::string str = "";

	if (name.length() > 10)
		return (name.resize(9), name + ".");
	str.append(10 - name.length(), ' ');
	return (str + name);
}

int	PhoneBook::searchContact()
{
	int 		i = 0;
	std::string	indexColumn;

	if (contacts[0].getFirstName() == "" || contacts[0].getLastName() == "" || contacts[0].getNickName() == ""
		|| contacts[0].getPhoneNum() == "" || contacts[0].getDarkSecret() == "" )
	{
		std::cout << "[	THE CONTACT IS EMPTY	]\n";
		return (0);
	}
	std::cout << "|     index|first name| last name| nick name|\n";
	while (i < size)
	{
		indexColumn = "";
		std::cout << "|" << indexColumn.append(9, ' ') << i << "|" << fillColumns(contacts[i].getFirstName()) << "|";
		std::cout << fillColumns(contacts[i].getLastName()) << "|" << fillColumns(contacts[i].getNickName()) << "|\n";
		i++;
	}
	return (1);
}

int	PhoneBook::displayContact(std::string cmd)
{
	int	n;

	if (cmd.length() != 1 || cmd[0] < '0' || cmd[0] > '9')
		return (0);
	n = atoi(cmd.c_str());
	if (n >= size)
		return (0);
	std::cout << "First Name: " << contacts[n].getFirstName() << "\n";
	std::cout << "Last Name: " << contacts[n].getLastName() << "\n";
	std::cout << "Nick Name: " << contacts[n].getNickName() << "\n";
	std::cout << "Phone Number: " << contacts[n].getPhoneNum() << "\n";
	std::cout << "Dark Secret: " << contacts[n].getDarkSecret() << "\n";
	return (1);
}
