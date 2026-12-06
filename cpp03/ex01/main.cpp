#include "ScavTrap.hpp"
#include <iostream>

int main() {
	std::cout << "--- BEM-VINDO À ROTA 12 (BLOQUEADA POR UM SNORLAX) ---"
		<< std::endl;

	ScavTrap pika("Pikachu");
	ScavTrap snorlax("Snorlax");

	std::cout << "\n--- TESTE DE COMBATE (SCAVTRAP) ---" << std::endl;

	pika.attack("Snorlax");
	snorlax.takeDamage(20);

	snorlax.attack("Pikachu");
	pika.takeDamage(20);

	std::cout << "\n--- TESTE DE HABILIDADE ESPECIAL ---" << std::endl;
	snorlax.guardGate();

	std::cout << "\n--- TESTE DE EXAUSTÃO E REPARO ---" << std::endl;
	snorlax.beRepaired(10);

	std::cout << "\n--- TESTE DE DERROTA ---" << std::endl;
	snorlax.takeDamage(150);
	snorlax.beRepaired(50);
	snorlax.guardGate();

	std::cout << "\n--- TESTE DE ENERGIA (ScavTrap: 50 EP, 1 por ação) ---"
		<< std::endl;
	{
		ScavTrap stamina("Stamina");
		for (int i = 0; i < 50; i++)
			stamina.attack("Dummy");
		std::cout << "-> 51a ação, sem energia:" << std::endl;
		stamina.attack("Dummy");
	}

	std::cout << "\n--- TESTE DE FORMA CANÔNICA (O DITTO SCAV) ---"
		<< std::endl;

	ScavTrap cloneSnorlax(snorlax);

	ScavTrap ditto("Ditto");
	std::cout << "Ditto se transforma no Snorlax exausto!" << std::endl;
	ditto = snorlax;

	std::cout << "\n--- FIM DA JORNADA (DESTRUTORES) ---" << std::endl;
	return 0;
}
