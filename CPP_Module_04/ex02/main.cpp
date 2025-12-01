#include "Dog.hpp"
#include "Cat.hpp"

int main()
{
	Cat	objCat1;
	Cat objCat2 = objCat1;

	objCat1.makeSound();
	objCat1.setIdea(0, "Food");
	std::cout << objCat2.getIdea(0) << std::endl;
	return 0;
}
