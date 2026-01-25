#include <stdio.h>

int main(){
   /*  Soma (+)
       Subtração (-)
       Multiplicação (*)
       Divisão (/)  */

    int numero1, numero2;
    int soma, subtracao, multiplicacao, divisao;

  // Iniciando operação:

  printf("me dê um número:");
  scanf("%d", &numero1);
  printf(" me dê outro número:");
  scanf("%d", &numero2);

// operador de soma:
 soma = numero1 + numero2;

  // operador de subtração:
 subtracao = numero1 - numero2;

  // operador de multiplicação:
 multiplicacao = numero1 * numero2;

  // operador de divisão:
 divisao = numero1 / numero2;

  //Resultados:
  scanf("A soma é %d \n A subtração é %d \n A multipricação é %d \n A divisão é %d", soma, subtracao, multiplicacao, divisao);

  return 0;


}