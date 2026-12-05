#include "Cat.hpp"
#include <iostream>

Cat::Cat(void) : AAnimal(), _brain(new Brain())
{
	type = "Cat";
	std::cout << "Cat default constructor called" << std::endl;
}

Cat::Cat(const Cat& other) : AAnimal(other), _brain(new Brain(*other._brain))
{
	std::cout << "Cat copy constructor called" << std::endl;
}

Cat&	Cat::operator=(const Cat& other)
{
	std::cout << "Cat copy assignment operator called" << std::endl;
	if (this != &other)
	{
		AAnimal::operator=(other);
		Brain*	newBrain = new Brain(*other._brain);
		delete _brain;
		_brain = newBrain;
	}
	return (*this);
}

Cat::~Cat(void)
{
	delete _brain;
	std::cout << "Cat destructor called" << std::endl;
}

void	Cat::makeSound(void) const
{
	std::cout << "Meow! Meow!" << std::endl;
}

void	Cat::setIdea(unsigned int index, const std::string& idea)
{
	_brain->setIdea(index, idea);
}

std::string	Cat::getIdea(unsigned int index) const
{
	return (_brain->getIdea(index));
}
