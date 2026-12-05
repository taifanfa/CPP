#include "ClapTrap.hpp"
#include "ScavTrap.hpp"
#include "FragTrap.hpp"
#include <iostream>

int	main(void)
{
	std::cout << "--- ClapTrap ---" << std::endl;
	{
		ClapTrap	c("Clappy");
		c.attack("Dummy");
		c.takeDamage(4);
		c.beRepaired(2);
	}

	std::cout << "--- ScavTrap ---" << std::endl;
	{
		ScavTrap	s("Serena");
		s.attack("Bandit");
		s.guardGate();
	}

	std::cout << "--- FragTrap: construction chaining ---" << std::endl;
	{
		FragTrap	f("Frag");

		std::cout << "--- FragTrap: actions ---" << std::endl;
		f.attack("Bandit");
		f.takeDamage(40);
		f.beRepaired(25);
		f.highFivesGuys();

		std::cout << "--- FragTrap: copy / assignment ---" << std::endl;
		FragTrap	copy(f);
		FragTrap	other;
		other = f;
		copy.highFivesGuys();
		other.attack("Skag");

		std::cout << "--- FragTrap: zero hit points ---" << std::endl;
		f.takeDamage(1000);
		f.attack("Bandit");
		f.beRepaired(10);
		f.takeDamage(1);

		std::cout << "--- FragTrap: destruction chaining ---" << std::endl;
	}
	return (0);
}
