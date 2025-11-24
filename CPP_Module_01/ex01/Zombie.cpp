#include "Zombie.hpp"

Zombie::Zombie(){}

void	Zombie::setName(std::string name) { this->name = name; }

void	Zombie::announce() { std::cout << name << ": BraiiiiiiinnnzzzZ...\n"; }

Zombie::~Zombie() { std::cout << name << " deleted\n"; }