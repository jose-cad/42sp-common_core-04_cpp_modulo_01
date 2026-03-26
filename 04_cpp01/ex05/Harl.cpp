#include "Harl.hpp"
#include <iostream>

Harl::Harl() {}
Harl::~Harl() {}

void Harl::debug(void) { std::cout << "Eu amo ter bacon extra para o meu hambúrguer\n"
	<< "7XL-duplo-queijo-triplo-picles-ketchup-especial. Eu realmente amo!"
	<< "\n\n"; }

void Harl::info(void) { std::cout <<  "Eu não acredito que adicionar bacon extra custa mais dinheiro. Vocês\n"
	<< "não colocaram bacon suficiente no meu hambúrguer! Se vocês tivessem colocado, eu\n"
	<< "não estaria pedindo por mais!"
	<< "\n\n"; }

void Harl::warning(void) { std::cout << "Eu acho que mereço ter bacon extra de graça. Eu venho aqui há anos,\n"
	<< "enquanto você começou a trabalhar aqui apenas no mês passado."
	<< "\n\n"; }

void Harl::error(void) { std::cout << "Isto é inaceitável! Eu quero falar com o gerente agora."
	<< "\n\n"; }

void Harl::complain(std::string level) {
	std::string levels[4] = {"DEBUG", "INFO", "WARNING", "ERROR"};
	void (Harl::*functions[4])() = {&Harl::debug, &Harl::info, &Harl::warning, &Harl::error};

	for (int i = 0; i < 4; i++) {
		if (level == levels[i]) {
			(this->*functions[i])();
			return;
		}
	}
};
