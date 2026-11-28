#include <iostream>
#include "Harl.hpp"

int	main(int argc, char **argv)
{
	Harl		harl;
	const char	*levels[5] = {"DEBUG", "INFO", "WARNING", "ERROR", "UNKNOWN"};

	if (argc > 1)
	{
		for (int i = 1; i < argc; i++)
			harl.complain(argv[i]);
		return (0);
	}
	for (int i = 0; i < 5; i++)
	{
		std::cout << "[ " << levels[i] << " ]" << std::endl;
		harl.complain(levels[i]);
	}
	return (0);
}
