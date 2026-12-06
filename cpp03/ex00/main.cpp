#include "ClapTrap.hpp"
#include <climits>
#include <iostream>

int main() {
	std::cout << "--- INÍCIO DA BATALHA POKÉMON ---" << std::endl;
	ClapTrap pika("Pikachu");
	ClapTrap rat("Charmander");

	std::cout << "\n--- TESTE DE COMBATE ---" << std::endl;
	pika.attack("Charmander");
	rat.takeDamage(0);

	rat.attack("Pikachu");
	pika.takeDamage(0);

	std::cout << "\n--- TESTE DE REPARO ---" << std::endl;
	pika.beRepaired(5);

	std::cout << "\n--- TESTE DE EXAUSTÃO (Pikachu tenta usar Quick Attack 11 vezes) ---" << std::endl;
	for (int i = 0; i < 11; i++) {
		pika.attack("Charmander");
	}

	std::cout << "\n--- TESTE DE HP (Charmander leva dano crítico) ---" << std::endl;
	rat.takeDamage(15);
	rat.takeDamage(5);
	rat.beRepaired(10);

	std::cout << "\n--- TESTE DE LIMITE (reparo gigante não pode dar overflow) ---"
		<< std::endl;
	ClapTrap tank("Blastoise");
	tank.beRepaired(UINT_MAX);
	tank.takeDamage(UINT_MAX);

	std::cout << "\n--- TESTE DE FORMA CANÔNICA ---" << std::endl;

	std::cout << "-> Criando um Clone (Copy Constructor):" << std::endl;
	ClapTrap pikaClone(pika);

	std::cout << "\n-> Um Ditto aparece e copia o Charmander (Assignment Operator):" << std::endl;
	ClapTrap ditto("Ditto");
	ditto = rat;

	std::cout << "\n--- FIM DOS TESTES (Limpando a Memória) ---" << std::endl;
	return 0;
}
