#include "Dog.hpp"
#include "Cat.hpp"

int main()
{
	Animal	*animals[6];
	int		i = -1;

	animals[0] = new Dog();
	animals[1] = new Dog();
	animals[2] = new Dog();
	animals[3] = new Cat();
	animals[4] = new Cat();
	animals[5] = new Cat();
	std::cout << "\n---------------------------\n\n";
	animals[5]->makeSound();
	animals[0]->makeSound();
	std::cout << "\n---------------------------\n\n";
	Cat	obj1;
	Cat obj2 = obj1;
	obj1.setIdea(0, "Milk");
	std::cout << obj2.getIdea(0) << std::endl;
	std::cout << "\n---------------------------\n\n";
	while (++i < 6)
		delete animals[i];
	
	return 0;
}
