# 🖥️ Calculadora em C

Uma calculadora desenvolvida em **linguagem C**, com foco na aplicação de conceitos fundamentais de programação, modularização e organização de código.

O projeto apresenta uma interface interativa no terminal, permitindo realizar operações matemáticas de maneira simples e organizada.

## ⚙️ Funcionalidades

- ➕ **Adição:** soma dois números.
- ➖ **Subtração:** calcula a diferença entre dois valores.
- ✖️ **Multiplicação:** multiplica dois números.
- ➗ **Divisão:** realiza divisões com tratamento para divisão por zero.
- 📊 **Porcentagem:** calcula a porcentagem de um valor.
- 🔄 **Menu interativo:** permite realizar novas operações ou encerrar o programa.

## 🧩 Estrutura do projeto

```text
Calculadora/
├── main.c
├── operacoes.c
├── operacoes.h
├── Makefile
└── README.md
```

| Arquivo | Descrição |
|---|---|
| `main.c` | Contém a função principal e o fluxo de execução. |
| `operacoes.c` | Implementa as funções matemáticas. |
| `operacoes.h` | Declara os protótipos das funções. |
| `Makefile` | Automatiza o processo de compilação. |
| `README.md` | Documentação do projeto. |

## 🛠️ Tecnologias utilizadas

- **Linguagem:** C
- **Compilador:** GCC
- **Automação:** GNU Make
- **Ambiente de desenvolvimento:** MSYS2 UCRT64
- **Versionamento:** Git e GitHub

## 🚀 Compilação e execução

### Pré-requisitos

- GCC instalado.
- GNU Make instalado.

### Compilação com GCC

Caso queira compilar manualmente:

```bash
gcc -Wall -Wextra -std=c11 main.c operacoes.c -o calculadora.exe
```

### Compilação com Makefile

O projeto possui um Makefile que automatiza a compilação.

| Comando | Descrição |
|---|---|
| `make` | Compila o projeto. |
| `make all` | Executa a compilação padrão. |
| `make run` | Compila e executa a calculadora. |
| `make clean` | Remove os arquivos gerados durante a compilação. |

Para executar diretamente:

```bash
./calculadora.exe
```

## 📚 Conceitos aplicados

Durante o desenvolvimento, foram trabalhados conceitos fundamentais da linguagem C:

- Funções e modularização.
- Ponteiros e passagem de parâmetros por referência.
- Estruturas condicionais (`if` e `switch`).
- Estruturas de repetição (`do while`).
- Organização de código em arquivos `.c` e `.h`.
- Compilação e vinculação de múltiplos arquivos.
- Automação de tarefas com Makefile.

## 🎯 Objetivo do projeto

Este projeto foi desenvolvido como parte do meu processo de aprendizado em programação C, com o objetivo de transformar conhecimentos teóricos em uma aplicação funcional.

A calculadora também serve como base para explorar conceitos mais avançados de programação e desenvolver projetos progressivamente mais complexos.

## 📌 Status

**Funcional e em desenvolvimento.**

Novas funcionalidades e melhorias poderão ser adicionadas futuramente.

---

**Desenvolvido em C como projeto de aprendizado e prática de programação.**
