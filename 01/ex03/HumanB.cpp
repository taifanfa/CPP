#include <iostream>
#include <cstddef>
#include "HumanB.hpp"

HumanB::HumanB(const std::string &humanName) : name(humanName), weapon(NULL)
{
}

HumanB::~HumanB(void)
{
}

void	HumanB::setWeapon(Weapon &newWeapon)
{
	this->weapon = &newWeapon;
}

void	HumanB::attack(void) const
{
	if (this->weapon == NULL)
	{
		std::cout << this->name << " has no weapon to attack with" << std::endl;
		return ;
	}
	std::cout << this->name << " attacks with their "
		<< this->weapon->getType() << std::endl;
}
