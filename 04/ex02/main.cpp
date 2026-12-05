#include "AAnimal.hpp"
#include "Dog.hpp"
#include "Cat.hpp"
#include <iostream>

int	main(void)
{
	std::cout << "===== Subject test =====" << std::endl;
	{
		const AAnimal*	j = new Dog();
		const AAnimal*	i = new Cat();

		std::cout << j->getType() << " " << std::endl;
		std::cout << i->getType() << " " << std::endl;
		i->makeSound();
		j->makeSound();

		delete j;
		delete i;
	}

	std::cout << std::endl << "===== Array of AAnimals =====" << std::endl;
	{
		const int	size = 6;
		AAnimal*	animals[size];

		for (int k = 0; k < size / 2; k++)
			animals[k] = new Dog();
		for (int k = size / 2; k < size; k++)
			animals[k] = new Cat();
		for (int k = 0; k < size; k++)
		{
			std::cout << animals[k]->getType() << ": ";
			animals[k]->makeSound();
		}
		for (int k = 0; k < size; k++)
			delete animals[k];
	}

	std::cout << std::endl << "===== Deep copy: Dog (copy constructor) =====" << std::endl;
	{
		Dog*	original = new Dog();

		original->setIdea(0, "Chase the cat");
		original->setIdea(1, "Eat the bone");

		Dog	copy(*original);

		original->setIdea(0, "Sleep");
		std::cout << "Original idea 0: " << original->getIdea(0) << std::endl;
		std::cout << "Copy idea 0 (must be unchanged): " << copy.getIdea(0) << std::endl;
		delete original;
		std::cout << "Original deleted. Copy idea 0 is still: "
			<< copy.getIdea(0) << std::endl;
		std::cout << "Copy idea 1: " << copy.getIdea(1) << std::endl;
	}

	std::cout << std::endl << "===== Deep copy: scope test (subject) =====" << std::endl;
	{
		Dog	basic;

		basic.setIdea(0, "Fetch");
		{
			Dog	tmp = basic;

			tmp.setIdea(0, "Roll over");
			std::cout << "tmp idea 0: " << tmp.getIdea(0) << std::endl;
		}
		std::cout << "basic idea 0 after tmp is gone: " << basic.getIdea(0) << std::endl;
	}

	std::cout << std::endl << "===== Deep copy: Cat (assignment operator) =====" << std::endl;
	{
		Cat	a;
		Cat	b;

		a.setIdea(0, "Knock the glass off the table");
		b.setIdea(0, "Ignore the humans");
		b = a;
		a.setIdea(0, "Nap in the sun");

		std::cout << "a idea 0: " << a.getIdea(0) << std::endl;
		std::cout << "b idea 0 (must be the old one from a): " << b.getIdea(0) << std::endl;

		Cat&	self = b;
		b = self;
		std::cout << "b idea 0 after self-assignment: " << b.getIdea(0) << std::endl;
	}
	return (0);
}
