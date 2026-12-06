#include "FragTrap.hpp"
#include "ScavTrap.hpp"
#include <iostream>

int main() {
	std::cout << "--- BEM-VINDO AO GINÁSIO DE KANTO (DESAFIO FRAGTRAP) ---" << std::endl;

	FragTrap machamp("Machamp");
	ScavTrap snorlax("Snorlax");

	std::cout << "\n--- TESTE DE COMBATE (FRAGTRAP) ---" << std::endl;

	machamp.attack("Snorlax");
	snorlax.takeDamage(30);

	snorlax.attack("Machamp");
	machamp.takeDamage(20);

	std::cout << "\n--- TESTE DE HABILIDADE ESPECIAL ---" << std::endl;
	machamp.highFivesGuys();

	std::cout << "\n--- TESTE DE EXAUSTÃO E REPARO (FRAG) ---" << std::endl;
	machamp.beRepaired(50);

	std::cout << "\n--- TESTE DE DERROTA ---" << std::endl;
	machamp.takeDamage(200);
	machamp.beRepaired(10);
	machamp.highFivesGuys();

	std::cout << "\n--- TESTE DE ENERGIA (FragTrap: 100 EP, 1 por ação) ---"
		<< std::endl;
	{
		FragTrap stamina("Stamina");
		for (int i = 0; i < 100; i++)
			stamina.attack("Dummy");
		std::cout << "-> 101a ação, sem energia:" << std::endl;
		stamina.attack("Dummy");
	}

	std::cout << "\n--- TESTE DE FORMA CANÔNICA (O DITTO FRAG) ---" << std::endl;

	FragTrap cloneMachamp(machamp);

	FragTrap ditto("Ditto");
	std::cout << "Ditto se transforma no Machamp derrotado!" << std::endl;
	ditto = machamp;

	std::cout << "\n--- FIM DA BATALHA (DESTRUTORES) ---" << std::endl;
	return 0;
}
