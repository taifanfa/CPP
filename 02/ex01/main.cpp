#include <iostream>
#include "Fixed.hpp"

int	main(void)
{
	{
		std::cout << "=== subject test ===" << std::endl;
		Fixed		a;
		Fixed const	b(10);
		Fixed const	c(42.42f);
		Fixed const	d(b);

		a = Fixed(1234.4321f);

		std::cout << "a is " << a << std::endl;
		std::cout << "b is " << b << std::endl;
		std::cout << "c is " << c << std::endl;
		std::cout << "d is " << d << std::endl;

		std::cout << "a is " << a.toInt() << " as integer" << std::endl;
		std::cout << "b is " << b.toInt() << " as integer" << std::endl;
		std::cout << "c is " << c.toInt() << " as integer" << std::endl;
		std::cout << "d is " << d.toInt() << " as integer" << std::endl;
	}
	{
		std::cout << "=== extra: negatives, zero, rounding ===" << std::endl;
		Fixed const	neg(-42.42f);
		Fixed const	negInt(-5);
		Fixed const	zero(0);
		Fixed const	tiny(0.001f);
		Fixed const	exact(0.5f);

		std::cout << "neg    = " << neg << " (int " << neg.toInt() << ")" << std::endl;
		std::cout << "negInt = " << negInt << " (int " << negInt.toInt() << ")" << std::endl;
		std::cout << "zero   = " << zero << std::endl;
		std::cout << "tiny   = " << tiny << " (raw " << tiny.getRawBits() << ")" << std::endl;
		std::cout << "exact  = " << exact << " (raw " << exact.getRawBits() << ")" << std::endl;
	}
	return (0);
}
