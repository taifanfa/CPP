#include <cstddef>
#include <sstream>
#include "Zombie.hpp"

static std::string	makeIndexedName(const std::string &base, int index)
{
	std::ostringstream	oss;

	oss << base << " " << index;
	return (oss.str());
}

Zombie	*zombieHorde(int N, std::string name)
{
	if (N <= 0)
		return (NULL);
	Zombie	*horde = new Zombie[N];
	for (int i = 0; i < N; i++)
		horde[i].setName(makeIndexedName(name, i));
	return (horde);
}
