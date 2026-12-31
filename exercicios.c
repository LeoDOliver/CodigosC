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

/*Exercício 03
Faça um programa que peça dois números e imprima a soma:*/

int main(){
    int num1, num2;
    int soma;
    
    puts("Digite o primeiro número: ");
    scanf("%d", &num1);
    puts("Digite o segundo número: ");
    scanf("%d", &num2);

    soma = num1 + num2;
    printf("A soma dos números informados é %d", soma);

    return 0;
}


/*Exercício 04
Faça um programa que peça as 4 notas bimestrais e mostre a média.*/

int main(){
    float nota1, nota2, nota3, nota4;
    float media;

    puts("Digite a primeira nota: ")
    scanf("%f", &nota1);
    
    puts("Digite a segunda nota: ")
    scanf("%f", &nota2);
    
    puts("Digite a terceira nota: ")
    scanf("%f", &nota3);
    
    puts("Digite a quarta nota: ")
    scanf("%f", &nota4);

    media = (nota1 + nota2 + nota3 + nota4)/4.0;
    printf("A media é igual a %.2f", media);

    return 0;
    
}

/*Exercício 05
Faça um programa que converta metros para centímetros:*/

int main(){
    int metros, cm;
    puts("Digite o valor em metros: ");
    scanf("%d", &metros);

    cm = metros*100;
    printf("O valor em centímetros é %d", cm);

    return 0;
}

/*Exercício 06
Faça um programa que peça o raio de um círculo, calcule e mostre sua área:*/

int main(){
    float A, r;
    const float pi = 3.14;
    
    puts("Digite o raio do círculo: ");
    scanf("%f",&r);
    
    A =  (r*r)*pi;
    printf("A area é igual a %.2f",A);

    return 0;
    
}
