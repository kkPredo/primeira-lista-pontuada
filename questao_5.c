/*Questão 05. Triângulo de Pascal é um triângulo aritmético infinito onde são
dispostos os coeficientes das expansões binominais. Abaixo o exemplo de um
Triângulo de Pascal até a linha 7 de altura.
O primeiro e último número de cada linha deve ser 1. Cada número do triângulo de
Pascal é igual à soma do número imediatamente acima e do antecessor do número
de cima, conforme o gif abaixo demostra.
Agora que você já sabe o que é um triângulo de pascal, faça um programa
em C que, dada a altura do triângulo de pascal, desenhe o triângulo resultante.*/

#include <stdio.h>
int main (){

int altura;

printf("defina o valor para a altura do Trinagulo de Pascal:\n");
scanf("%d", &altura);

if (altura < 2) altura = 2;

for (int i = 0; i < altura; i++){
    int numero = 1;

    for (int j = 0; j < altura - i - 1; j++){
        printf("   ");
    
    }
    
    for (int j = 0; j <= i; j++){
        printf("%5d ", numero);
        numero = numero * (i - j) / (j + 1);
    }
    printf("\n");
}
    return 0;
}