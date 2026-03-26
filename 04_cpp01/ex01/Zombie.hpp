#ifndef ZOMBIE_HPP
# define ZOMBIE_HPP

# include <string>

class Zombie {
private:
	std::string _name;

public:
	Zombie();
	~Zombie();

	void setName(const std::string &val);
	void announce(void);
};

Zombie *zombieHorde(int N, const std::string &name);

#endif