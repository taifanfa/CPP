#ifndef DOG_HPP
# define DOG_HPP

# include "Animal.hpp"
# include "Brain.hpp"
# include <string>

class Dog : public Animal
{
private:
	Brain*	_brain;

public:
	Dog(void);
	Dog(const Dog& other);
	Dog&	operator=(const Dog& other);
	~Dog(void);

	void		makeSound(void) const;
	void		setIdea(unsigned int index, const std::string& idea);
	std::string	getIdea(unsigned int index) const;
};

#endif
