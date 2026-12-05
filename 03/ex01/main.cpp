#include "ClapTrap.hpp"
#include "ScavTrap.hpp"
#include <iostream>

int	main(void)
{
	std::cout << "--- Construction chaining ---" << std::endl;
	{
		ScavTrap	s("Serena");

		std::cout << "--- Actions ---" << std::endl;
		s.attack("Bandit");
		s.takeDamage(30);
		s.beRepaired(15);
		s.guardGate();

		std::cout << "--- Copy / assignment ---" << std::endl;
		ScavTrap	copy(s);
		ScavTrap	other;
		other = s;
		copy.attack("Skag");

		std::cout << "--- Polymorphic attack ---" << std::endl;
		ClapTrap	*ptr = new ScavTrap("Dynamic");
		ptr->attack("Target");
		delete ptr;

		std::cout << "--- Zero hit points ---" << std::endl;
		s.takeDamage(1000);
		s.attack("Bandit");
		s.beRepaired(10);
		s.guardGate();

		std::cout << "--- Destruction chaining ---" << std::endl;
	}
	return (0);
}
