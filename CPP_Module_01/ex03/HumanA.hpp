#ifndef HUMAN_A_HPP
# define HUMAN_A_HPP

#include "Weapon.hpp"

class HumanA
{
	private:
		std::string	name;
		Weapon&	w;
	public:
		void	attack();
		HumanA(std::string name, Weapon& w);
		~HumanA();
};

#endif