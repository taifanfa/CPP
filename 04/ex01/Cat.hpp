#ifndef CAT_HPP
# define CAT_HPP

# include "Animal.hpp"
# include "Brain.hpp"
# include <string>

class Cat : public Animal
{
private:
	Brain*	_brain;

public:
	Cat(void);
	Cat(const Cat& other);
	Cat&	operator=(const Cat& other);
	~Cat(void);

	void		makeSound(void) const;
	void		setIdea(unsigned int index, const std::string& idea);
	std::string	getIdea(unsigned int index) const;
};

#endif
