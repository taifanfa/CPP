#include "Weapon.hpp"
#include "HumanA.hpp"
#include "HumanB.hpp"

int	main(void)
{
	{
		Weapon	bat = Weapon("cracked bat");

		HumanA	tai("Tai", bat);
		tai.attack();
		bat.setType("barbed wire bat");
		tai.attack();
	}
	{
		Weapon	bat = Weapon("cracked bat");

		HumanB	you("You");
		you.setWeapon(bat);
		you.attack();
		bat.setType("barbed wire bat");
		you.attack();
	}
	{
		HumanB	unarmed("Anybody");

		unarmed.attack();
	}
	return (0);
}
