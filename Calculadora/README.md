
# 🖥️ Calculadora em C

Uma calculadora desenvolvida em **linguagem C**, com foco na aplicação de conceitos fundamentais de programação, organização de código e modularização.

O projeto implementa um sistema de operações matemáticas por meio de uma interface interativa no terminal, permitindo ao usuário realizar cálculos de maneira simples e organizada.

## ⚙️ Funcionalidades

- ➕ **Adição:** realiza a soma de dois números.
- ➖ **Subtração:** calcula a diferença entre dois valores.
- ✖️ **Multiplicação:** multiplica dois números.
- ➗ **Divisão:** realiza divisões com tratamento para divisão por zero.
- 📊 **Porcentagem:** calcula a porcentagem de um valor.
- 🔄 **Menu interativo:** permite realizar novas operações ou encerrar o programa.

## 🧩 Estrutura do projeto

O código foi organizado em diferentes arquivos para facilitar a manutenção e a compreensão:

```text
Calculadora/
├── main.c
├── operacoes.c
├── operacoes.h
└── README.md
```

- `main.c`: contém a função principal e o fluxo de execução do programa.
- `operacoes.c`: implementa as funções responsáveis pelos cálculos matemáticos.
- `operacoes.h`: contém os protótipos das funções e permite a integração entre os arquivos.

## 🛠️ Tecnologias utilizadas

- Linguagem C
- GCC (GNU Compiler Collection)
- MSYS2 UCRT64
- Git e GitHub

## 🚀 Compilação e execução

Para compilar o projeto utilizando GCC:

```bash
gcc -Wall -Wextra main.c operacoes.c -o calculadora.exe
```

Para executar:

```bash
./calculadora.exe
```

## 🎯 Objetivo do projeto

Este projeto foi desenvolvido como parte do meu processo de aprendizado em programação C, colocando em prática conceitos como:

- Funções e modularização.
- Ponteiros e passagem de parâmetros por referência.
- Estruturas condicionais.
- Estruturas de repetição.
- Organização e reutilização de código.

## 📌 Status

Projeto funcional, com possibilidade de futuras melhorias e implementação de novos recursos.

---

**Desenvolvido como projeto de aprendizado em linguagem C.**
