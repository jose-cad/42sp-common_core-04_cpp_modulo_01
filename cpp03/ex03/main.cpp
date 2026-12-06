#include "DiamondTrap.hpp"
#include <iostream>

int main() {
	std::cout << "--- DESAFIO FINAL: O SURGIMENTO DE ARCEUS ---" << std::endl;

	DiamondTrap arceus("Arceus");

	std::cout << "\n--- TESTE DE IDENTIDADE (whoAmI) ---" << std::endl;

	arceus.whoAmI();

	std::cout << "\n--- TESTE DE COMBATE (HÍBRIDO) ---" << std::endl;

	arceus.attack("Mewtwo");

	arceus.guardGate();
	arceus.highFivesGuys();

	std::cout << "\n--- TESTE DE STATUS (VERIFICAÇÃO DE ATRIBUTOS) ---" << std::endl;
	arceus.takeDamage(30);
	arceus.beRepaired(20);

	std::cout << "\n--- TESTE DE EXAUSTÃO (EP 50, vindo do ScavTrap) ---"
		<< std::endl;
	{
		DiamondTrap stamina("Stamina");
		for (int i = 0; i < 50; i++)
			stamina.attack("Dummy");
		std::cout << "-> 51a ação, sem energia:" << std::endl;
		stamina.attack("Dummy");
		stamina.beRepaired(1);
	}

	std::cout << "\n--- TESTE DO CONSTRUTOR PADRÃO ---" << std::endl;
	{
		DiamondTrap anonymous;
		anonymous.whoAmI();
	}

	std::cout << "\n--- TESTE DE FORMA CANÔNICA (DITTO SUPREMO) ---" << std::endl;

	std::cout << "-> Criando um clone de Arceus:" << std::endl;
	DiamondTrap cloneArceus(arceus);
	cloneArceus.whoAmI();

	std::cout << "\n-> Um Ditto aparece e copia o Arceus (Assignment):" << std::endl;
	DiamondTrap ditto("Ditto");
	ditto = arceus;
	ditto.whoAmI();

	std::cout << "\n--- FIM DA JORNADA: DESTRUIÇÃO DO DIAMANTE ---" << std::endl;
	return 0;
}
