#include "operacoes.h"
#include <stdio.h>

void soma(float a, float b, float *p){
*p = a + b;
}
void subtrair(float a, float b, float *p){
*p = a - b;
}
void multiplicacao(float a, float b, float *p){
*p = a * b;
}

void divisao(float a, float b, float *p){
*p =  a / b ;
}

void porcentagem(float a, float b, float *p){
*p = (a * b) /100;
}

void mensagem_numeros(float *a, float *b){
printf("\nDigite o Primeiro Numero: ");
scanf("%f", a);
printf("\nDigite o Segundo Numero: ");
scanf("%f", b);

}
