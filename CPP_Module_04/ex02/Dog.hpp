#ifndef DOG_HPP
#define DOG_HPP

#include "Animal.hpp"
#include "Brain.hpp"

class Dog: public Animal
{
	private:
		Brain*	brainDog;
	public:
		Dog();
		Dog(const Dog& obj);
		Dog& operator=(const Dog& obj);
		~Dog();
		void	makeSound() const;
		void	setIdea(int index, std::string idea) const;
		std::string	getIdea(int index) const ;

};

#endif