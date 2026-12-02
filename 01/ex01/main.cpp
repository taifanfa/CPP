#include <iostream>
#include <cstddef>
#include "Zombie.hpp"

static void	testHorde(int N, const std::string &name)
{
	std::cout << "--- horde of " << N << " ---" << std::endl;
	Zombie	*horde = zombieHorde(N, name);
	if (horde == NULL)
	{
		std::cout << "No horde created (N <= 0)" << std::endl;
		return ;
	}
	for (int i = 0; i < N; i++)
		horde[i].announce();
	delete [] horde;
}

int	main(void)
{
	testHorde(5, "Rotter");
	testHorde(1, "Outcast");
	testHorde(0, "Nothing");
	testHorde(-3, "Negative");
	return (0);
}
