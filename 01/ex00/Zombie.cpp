#include <iostream>
#include "Zombie.hpp"

Zombie::Zombie(const std::string &zombieName) : name(zombieName)
{
}

Zombie::~Zombie(void)
{
	std::cout << this->name << ": is destroyed" << std::endl;
}

void	Zombie::announce(void) const
{
	std::cout << this->name << ": BraiiiiiiinnnzzzZ..." << std::endl;
}
