#ifndef HUMANB_HPP
# define HUMANB_HPP

# include <string>
# include "Weapon.hpp"

class HumanB
{
public:
	HumanB(const std::string &humanName);
	~HumanB(void);

	void	setWeapon(Weapon &newWeapon);
	void	attack(void) const;

private:
	std::string	name;
	Weapon		*weapon;
};

#endif
