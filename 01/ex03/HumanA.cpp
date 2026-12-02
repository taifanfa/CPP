#include <iostream>
#include "HumanA.hpp"

HumanA::HumanA(const std::string &humanName, Weapon &humanWeapon)
	: name(humanName), weapon(humanWeapon)
{
}

HumanA::~HumanA(void)
{
}

void	HumanA::attack(void) const
{
	std::cout << this->name << " attacks with their "
		<< this->weapon.getType() << std::endl;
}
