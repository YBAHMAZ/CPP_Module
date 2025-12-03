#include "Dog.hpp"
#include "Cat.hpp"

int main()
{
	Animal	*animals[4];
	int		i = -1;

	animals[0] = new Dog();
	animals[1] = new Dog();
	animals[2] = new Cat();
	animals[3] = new Cat();

	animals[0]->makeSound();
	animals[1]->makeSound();
	animals[2]->makeSound();
	animals[3]->makeSound();

	Dog	obj1;
	Dog obj2 = obj1;
	obj1.setIdea(0, "Milk");
	std::cout << obj2.getIdea(0) << std::endl;
	while (++i < 4)
		delete animals[i];
	return 0;
}
