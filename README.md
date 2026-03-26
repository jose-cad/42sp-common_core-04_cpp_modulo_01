# 42 C++ Modulo_01 — jose-cad

Soluções para os módulos de C++ da **42 São Paulo**, cobrindo a transição da programação procedural (C) para a **Programação Orientada a Objetos (POO)** utilizando o padrão **C++98**.

---

## 📁 Estrutura do Repositório

```
.
├── cpp00/       # Megaphone, Agenda Telefônica, Conta Bancária
├── cpp01/       # Alocação de memória, Ponteiros para membros, Referências
├── cpp02/       # Fixed-point, Forma Canônica Ortodoxa, Sobrecarga
├── cpp03/       # Herança (ClapTrap, ScavTrap, FragTrap, DiamondTrap)
├── cpp04/       # Polimorfismo de Subtipo, Classes Abstratas, Interfaces
├── Makefile
└── README.md
```

---

## 📚 Módulos

### Módulo 00 — Introdução ao C++
> Namespaces, Classes, Member Functions, I/O Streams

- Introdução à sintaxe básica do C++
- Criação de uma agenda telefônica simples (`PhoneBook`)
- Uso de `std::cin`, `std::cout` e manipulação de strings

---

### Módulo 01 — Memória e Referências
> Alocação de memória, Referências, Ponteiros para membros

- Diferença entre `new`/`delete` e `malloc`/`free`
- Uso de referências no lugar de ponteiros
- Ponteiros para funções membro e o comando `switch`

---

### Módulo 02 — Polimorfismo Ad-hoc
> Forma Canônica Ortodoxa, Sobrecarga de Operadores, Fixed-point

- Implementação da **Forma Canônica Ortodoxa**:
  - Construtor padrão
  - Construtor de cópia
  - Operador de atribuição
  - Destrutor
- Sobrecarga de operadores
- Representação de números em ponto fixo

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
cd cpp0X/exXX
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
- Uso da **STL proibido** até módulos avançados (exceto `std::string` e streams)
- Código segue as normas de boas práticas da **42**
