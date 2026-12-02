#include <iostream>
#include "Fixed.hpp"

int	main(void)
{
	{
		std::cout << "=== subject test ===" << std::endl;
		Fixed	a;
		Fixed	b(a);
		Fixed	c;

		c = b;

		std::cout << a.getRawBits() << std::endl;
		std::cout << b.getRawBits() << std::endl;
		std::cout << c.getRawBits() << std::endl;
	}
	{
		std::cout << "=== extra: setRawBits and independence ===" << std::endl;
		Fixed	a;
		a.setRawBits(1234);
		Fixed	b(a);
		Fixed	c;
		c = a;
		a.setRawBits(-7);
		std::cout << "a=" << a.getRawBits() << " b=" << b.getRawBits()
			<< " c=" << c.getRawBits() << std::endl;
		c = c;
		std::cout << "after self-assignment c=" << c.getRawBits() << std::endl;
	}
	return (0);
}
