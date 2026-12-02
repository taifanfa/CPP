#include <iostream>
#include "Zombie.hpp"

int	main(void)
{
	std::cout << "--- heap: newZombie ---" << std::endl;
	Zombie	*heapZombie = newZombie("Heapy");
	heapZombie->announce();

	std::cout << "--- stack: randomChump ---" << std::endl;
	randomChump("Stacky");

	std::cout << "--- stack: local variable ---" << std::endl;
	Zombie	localZombie("Local");
	localZombie.announce();

	std::cout << "--- delete heap zombie ---" << std::endl;
	delete heapZombie;

	std::cout << "--- end of main ---" << std::endl;
	return (0);
}
