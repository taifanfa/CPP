#include "Animal.hpp"
#include "Dog.hpp"
#include "Cat.hpp"
#include "WrongAnimal.hpp"
#include "WrongCat.hpp"
#include <iostream>

int	main(void)
{
	std::cout << "===== Subject test =====" << std::endl;
	{
		const Animal*	meta = new Animal();
		const Animal*	j = new Dog();
		const Animal*	i = new Cat();

		std::cout << j->getType() << " " << std::endl;
		std::cout << i->getType() << " " << std::endl;
		i->makeSound();
		j->makeSound();
		meta->makeSound();

		delete meta;
		delete j;
		delete i;
	}

	std::cout << std::endl << "===== Wrong classes =====" << std::endl;
	{
		const WrongAnimal*	wrongMeta = new WrongAnimal();
		const WrongAnimal*	wrongCat = new WrongCat();

		std::cout << wrongCat->getType() << " " << std::endl;
		wrongCat->makeSound();
		wrongMeta->makeSound();

		delete wrongMeta;
		delete wrongCat;
	}

	std::cout << std::endl << "===== WrongCat on the stack =====" << std::endl;
	{
		WrongCat	wc;

		wc.makeSound();
	}

	std::cout << std::endl << "===== Copies =====" << std::endl;
	{
		Dog	basic;
		Dog	copy(basic);
		Cat	cat;
		Cat	other;

		other = cat;
		copy.makeSound();
		other.makeSound();
		std::cout << copy.getType() << " / " << other.getType() << std::endl;
	}

	std::cout << std::endl << "===== Array of Animals =====" << std::endl;
	{
		const Animal*	animals[4];

		animals[0] = new Dog();
		animals[1] = new Cat();
		animals[2] = new Dog();
		animals[3] = new Cat();
		for (int k = 0; k < 4; k++)
		{
			std::cout << animals[k]->getType() << ": ";
			animals[k]->makeSound();
		}
		for (int k = 0; k < 4; k++)
			delete animals[k];
	}
	return (0);
}
