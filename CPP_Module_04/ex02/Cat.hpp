#ifndef CAT_HPP
#define CAT_HPP

#include "Animal.hpp"
#include "Brain.hpp"

class Cat: public Animal
{
	private:
		Brain*	brainCat;
	public:
		Cat();
		Cat(const Cat& obj);
		Cat& operator=(const Cat& obj);
		~Cat();
		void	makeSound() const ;
		void	setIdea(int index, std::string idea) const;
		std::string	getIdea(int index) const ;
};

#endif