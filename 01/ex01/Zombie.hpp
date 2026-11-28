#ifndef ZOMBIE_HPP
# define ZOMBIE_HPP

# include <string>

class Zombie
{
public:
	Zombie(void);
	Zombie(const std::string &zombieName);
	~Zombie(void);

	void	setName(const std::string &zombieName);
	void	announce(void) const;

private:
	std::string	name;
};

Zombie	*zombieHorde(int N, std::string name);

#endif
