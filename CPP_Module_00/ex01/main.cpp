#include "PhoneBook.hpp"

int main()
{
	std::string	cmd;
	PhoneBook	myPhone;

	while (1)
	{
		std::cout << "Enter the command (ADD/SEARCH/EXIT): ";
		if (!std::getline(std::cin, cmd))
			return (1);
		if (cmd == "ADD")
		{
			if (myPhone.addContact() == 0)
				return (1);
		}
		else if (cmd == "SEARCH")
		{
			if (!myPhone.searchContact())
				continue ;
			std::cout << "Enter index: ";
			if (!std::getline(std::cin, cmd))
				return (1);
			if (myPhone.displayContact(cmd) == 0)
				std::cout << "Invalid Index\n";
		}
		else if (cmd == "EXIT")
			return (std::cout << "YOU HAVE EXITED\n", 0);
		else
			std::cout << "This command is invalid. Should enter ADD or SEARCH or EXIT\n";
	}
	return (0);
}
