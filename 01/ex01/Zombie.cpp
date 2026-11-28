#include <iostream>
#include "Zombie.hpp"

Zombie::Zombie(void)
{
}

Zombie::Zombie(const std::string &zombieName) : name(zombieName)
{
}

Zombie::~Zombie(void)
{
	std::cout << this->name << ": is destroyed" << std::endl;
}

void	Zombie::setName(const std::string &zombieName)
{
	this->name = zombieName;
}

void	Zombie::announce(void) const
{
	std::cout << this->name << ": BraiiiiiiinnnzzzZ..." << std::endl;
}
