# 42 C++ Modulo_01 — jose-cad

Soluções para os módulos de C++ da **42 São Paulo**, cobrindo a transição da programação procedural (C) para a **Programação Orientada a Objetos (POO)** utilizando o padrão **C++98**.

---

## 📁 Estrutura do Repositório

```
.
├── 04_cpp00/    # Megaphone, Agenda Telefônica, Conta Bancária
├── 04_cpp01/    # Alocação de memória, Ponteiros para membros, Referências
├── 04_cpp02/    # Fixed-point, Forma Canônica Ortodoxa, Sobrecarga
├── 04_cpp03/    # Herança (ClapTrap, ScavTrap, FragTrap, DiamondTrap)
├── 04_cpp04/    # Polimorfismo de Subtipo, Classes Abstratas, Interfaces
└── README.md
```

---

## 📚 Módulos

### Módulo 00 — Introdução ao C++
> Namespaces, Classes, Member Functions, I/O Streams, Static, Const

- `megaphone`: argumentos convertidos para maiúsculas
- Agenda telefônica (`PhoneBook` + `Contact`) com até 8 contatos, sem alocação dinâmica, e tabela formatada com `<iomanip>`
- Reconstrução de `Account.cpp` a partir do header e do log fornecidos (membros `static`)

---

### Módulo 01 — Memória e Referências
> Alocação de memória, Referências, Ponteiros para membros, Switch

- Stack × heap com `new`/`delete` e `new[]`/`delete[]` (Zombie, zombieHorde)
- Referências × ponteiros (`HumanA` com referência, `HumanB` com ponteiro)
- Leitura e escrita de arquivos com `std::ifstream`/`std::ofstream` (substituição sem `std::string::replace`)
- Ponteiros para funções membro (Harl) e o comando `switch` (harlFilter)

---

### Módulo 02 — Polimorfismo Ad-hoc
> Forma Canônica Ortodoxa, Sobrecarga de Operadores, Fixed-point

- Implementação da **Forma Canônica Ortodoxa**:
  - Construtor padrão
  - Construtor de cópia
  - Operador de atribuição
  - Destrutor
- Sobrecarga de operadores (comparação, aritméticos, incremento/decremento e `<<`)
- Representação de números em ponto fixo (8 bits fracionários)
- BSP: teste de ponto dentro de um triângulo usando a classe `Fixed`

---

### Módulo 03 — Herança
> Hierarquias de classes, níveis de acesso, herança múltipla

- Criação de hierarquias de classes (`ClapTrap`, `ScavTrap`, `FragTrap`, `DiamondTrap`)
- Níveis de acesso: `public`, `protected`, `private`
- Resolução do problema do **Diamante** em herança múltipla

---

### Módulo 04 — Polimorfismo de Subtipo
> Funções virtuais, Classes Abstratas, Interfaces, Deep Copy

- Uso de funções `virtual` e destrutores virtuais
- Criação de **Classes Abstratas** e **Interfaces**
- Gerenciamento profundo de memória com herança (*Deep Copy* vs *Shallow Copy*)

---

## 🚀 Como Compilar

Cada exercício possui seu próprio `Makefile`. Para compilar:

```bash
cd 04_cpp0X/exXX
make
./nome_do_executavel
```

Flags padrão utilizadas:

```
-Wall -Wextra -Werror -std=c++98
```

---

## ⚖️ Regras Gerais

- Compilação estritamente em **C++98**
- Proibidos: `*printf()`, `*alloc()`, `free()`, `using namespace` e `friend`
- Contêineres e algoritmos da **STL** só a partir dos módulos 08 e 09 (`std::string` e streams são permitidos)
- Do módulo 02 em diante, todas as classes na **Forma Canônica Ortodoxa**
