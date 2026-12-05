#include "ClapTrap.hpp"

int	main(void)
{
	ClapTrap	a("Alpha");
	ClapTrap	b("Beta");

	a.attack("Beta");
	b.takeDamage(0);
	b.beRepaired(3);
	b.takeDamage(5);

	ClapTrap	c(b);
	ClapTrap	d;
	d = a;

	for (int i = 0; i < 9; i++)
		a.attack("Beta");
	a.attack("Beta");
	a.beRepaired(1);
	b.takeDamage(100);
	b.attack("Alpha");
	b.beRepaired(5);
	b.takeDamage(1);

	return (0);
}
