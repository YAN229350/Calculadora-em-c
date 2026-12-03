#include <stdio.h>
#include <stdlib.h>
#include <windows.h>
#include "operacoes.h"

void voltar(int* op) {
    printf("\n\nOpção 1 (Voltar)");
    printf("\n\nOpção: ");
    scanf("%d", op);
}


int main(){

SetConsoleOutputCP(CP_UTF8);
SetConsoleCP(CP_UTF8);
HANDLE console = GetStdHandle(STD_OUTPUT_HANDLE);


float a, b, resultado = 0.0f;
int escolha;
int tabuada1;
int tabuada2;
int opcao; //essa variável serve apenas pro while

do {

        system("cls");
    printf("  ██████╗  ████╗  ██╗        ██████╗██╗   ██╗██╗        ████╗  ██████╗    ████╗  ██████╗    ████╗  \n");
    printf("██╔═════╝██╔═══██╗██║      ██╔═════╝██║   ██║██║      ██╔═══██╗██╔═══██╗██╔═══██╗██╔═══██╗██╔═══██╗\n");
    printf("██║      ████████║██║      ██║      ██║   ██║██║      ████████║██║   ██║██║   ██║██████╔═╝████████║\n");
    printf("██║      ██╔═══██║██║      ██║      ██║   ██║██║      ██╔═══██║██║   ██║██║   ██║██╔═██║  ██╔═══██║\n");
    printf("╚═██████╗██║   ██║████████╗╚═██████╗╚═████╔═╝████████╗██║   ██║██████╔═╝╚═████╔═╝██║ ╚═██╗██║   ██║\n");
    printf("  ╚═════╝╚═╝   ╚═╝╚═══════╝  ╚═════╝  ╚═══╝  ╚═══════╝╚═╝   ╚═╝╚═════╝    ╚═══╝  ╚═╝   ╚═╝╚═╝   ╚═╝\n");
    printf("---------------------------------------------------------------------------------------------------\n");


printf("--------------------------\n");
printf("\nSistema de operações\n");
printf("\nOpção 1 (Adição +)");
printf("\nOpção 2 (Subtração -)");
printf("\nOpção 3 (Multiplicação *)");
printf("\nOpção 4 (Divisão /)");
printf("\nOpção 5 (Porcentagem %%)");
printf("\nOpção 6 (Sair)");
printf("\n-----------------------\n");
printf("\n\nEscolha de operação: ");
scanf("%d", &escolha);
resultado = 0.0f;

// if caso for 6 incerra o programa
if(escolha == 6){
    return 0;
}

system("cls");
switch(escolha){
case 1:
  printf("\n========== ADIÇÃO ==========\n");

mensagem_numeros(&a, &b);
 soma(a, b, &resultado);
    getchar();
    break;



    case 2:
    printf("\n========== SUBTRAÇÃO ==========\n");
        mensagem_numeros(&a, &b);
    subtrair(a, b, &resultado);
    getchar();
    break;


    case 3:
          printf("\n========== MULTIPLICAÇÃO ==========\n");
        mensagem_numeros(&a, &b);
   multiplicacao(a, b, &resultado);
    getchar();
    break;


    case 4:
          printf("\n========== DIVISÃO ==========\n");
         mensagem_numeros(&a, &b);
          if (b == 0) {
        SetConsoleTextAttribute(console, 12);
        printf("\nErro: nao e possivel dividir por zero!\n");
        SetConsoleTextAttribute(console, 15);
    } else {

        divisao(a, b, &resultado);
    }
    break;




    case 5:

          printf("\n========== PORCENTAGEM ==========\n");
        mensagem_numeros(&a, &b);
      porcentagem(a, b, &resultado);

        break;



    default:
        system("cls");
    printf("\nOpss, opção inválida!!\n");
    break;

}

printf("--------------------\n");
printf("O resultado é: %.2f\n", resultado);
printf("--------------------\n");
printf("\nOpção 1: (Nova operação)\n");
printf("Opção 2: (Sair)");
printf("\n\nOpção: ");
scanf("%d", &opcao);
} while (opcao != 2);


return 0;
}
