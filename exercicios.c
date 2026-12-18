/*Exercicio - Fazer um programa em C que imprime uma tabela com a tabuada de 1 a 9*/
#include <stdio.h>

int main(){
    int num, cont, resultado;

    for(num = 1; num <= 9; num++){
        cont = 0;
        while (cont <= 10){
          resultado = num * cont;
          printf("%d * %d = %d\n", num, cont, resultado);
          cont++;
        }
        printf("\n\n");
    }
  return 0;
}

/*Exercício 02
Faça um programa que peça um número e então mostre a mensagem "O número informado foi [número]":*/

int main(){
    int num;
    printf("Digite um número:");
    scanf("%d", &num);
    printf("O número informado foi %d", num);
    return 0;
}
