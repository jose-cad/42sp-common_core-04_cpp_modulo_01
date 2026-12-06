#include "MateriaSource.hpp"
#include <cstddef>

MateriaSource::MateriaSource() {
	for (int i = 0; i < 4; i++)
		this->_learned[i] = NULL;
}

MateriaSource::MateriaSource(const MateriaSource &other) {
	for (int i = 0; i < 4; i++) {
		if (other._learned[i])
			this->_learned[i] = other._learned[i]->clone();
		else
			this->_learned[i] = NULL;
	}
}

MateriaSource &MateriaSource::operator=(const MateriaSource &other) {
	if (this != &other) {
		for (int i = 0; i < 4; i++) {
			if (this->_learned[i])
				delete this->_learned[i];
			if (other._learned[i])
				this->_learned[i] = other._learned[i]->clone();
			else
				this->_learned[i] = NULL;
		}
	}
	return (*this);
}

MateriaSource::~MateriaSource() {
	for (int i = 0; i < 4; i++) {
		if (this->_learned[i])
			delete this->_learned[i];
	}
}

void MateriaSource::learnMateria(AMateria *m) {
	if (!m)
		return ;
	for (int i = 0; i < 4; i++) {
		if (this->_learned[i] == m)
			return ;
	}
	for (int i = 0; i < 4; i++) {
		if (this->_learned[i] == NULL) {
			this->_learned[i] = m;
			return ;
		}
	}
	delete m;
}

AMateria *MateriaSource::createMateria(const std::string &type) {
	for (int i = 0; i < 4; i++) {
		if (this->_learned[i] && this->_learned[i]->getType() == type) {
			return (this->_learned[i]->clone());
		}
	}
	return (0);
}
