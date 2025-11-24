#include <iostream>
#include <fstream>

void	replaceString(std::string& myText, std::string s1, std::string s2)
{
	int	found = 0;
	if (s1 == "")
		return ;
	while ((found = myText.find(s1, found)) != -1)
	{
		myText.erase(found, s1.length());
		myText.insert(found, s2);
		found += s2.length();
	}
}

void	createNewFile(std::string myText, std::string filename)
{
	filename += ".replace";
	std::ofstream	newFile(filename.c_str());
	newFile << myText;
	newFile.close();
}

int main(int ac, char **av)
{
	std::string	myText;

	if (ac != 4)
		return (std::cerr << "Should enter 4 parameters\n", 1);
	std::ifstream	readFile(av[1]);
	if (!readFile.is_open())
		return (std::cerr << "[" << av[1] << "]" << " not found\n", 1);
	getline(readFile, myText, '\0');
	if (!readFile.eof())
		return (readFile.close(), 1);
	replaceString(myText, av[2], av[3]);
	createNewFile(myText, av[1]);
	readFile.close();
	return (0);
}
