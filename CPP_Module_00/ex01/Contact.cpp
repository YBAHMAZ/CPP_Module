#include "Contact.hpp"

std::string Contact::getFirstName() {return (firstName);}
std::string Contact::getLastName() {return (lastName);}
std::string Contact::getNickName() {return (nickName);}
std::string Contact::getPhoneNum() {return (phoneNum);}
std::string Contact::getDarkSecret() {return (darkSecret);}

int	Contact::inputConatct()
{
	std::cout << "First name: ";
	if (!std::getline(std::cin, firstName))
		return (0);
	if (firstName == "")
		return (-1);
	std::cout << "Last name: ";
	if (!std::getline(std::cin, lastName))
		return (0);
	if (lastName == "")
		return (-1);
	std::cout << "Nick name: ";
	if (!std::getline(std::cin, nickName))
		return (0);
	if (nickName == "")
		return (-1);
	std::cout << "Phone Number: ";
	if (!std::getline(std::cin, phoneNum))
		return (0);
	if (phoneNum == "")
		return (-1);
	std::cout << "Darkest secret: ";
	if (!std::getline(std::cin, darkSecret))
		return (0);
	if (darkSecret == "")
		return (-1);
	return (1);
}
