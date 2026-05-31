/*Questão 06. Escreva um programa em C que apresente uma árvore de Natal como
a do exemplo abaixo. Para isso deverá pedir ao usuário o valor de B que representa
o número de asteriscos (*) na base da árvore. O valor de B deverá ser
obrigatoriamente ímpar e maior ou igual 3. Deverá pedir também o valor de L e A
que representam, respectivamente a largura e a altura do tronco da árvore. A
largura do tronco L deverá ser pelo menos 1 asterisco, deverá ser obrigatoriamente
impar e não poderá ultrapassar metade de B, isto é metade do número de asteriscos
da base. A altura do tronco A deverá ser pelo menos 2 asteriscos e não deverá
ultrapassar metade de B. Em caso de valores inválidos o programa deverá
apresentar um erro e voltar a pedi-los.*/

#include <stdio.h>

int main (){
    int base, largura, altura;

    retorno:
    printf("determine os valores de B, L e A respectivamente:\n");
    scanf("%d %d %d", &base, &largura, &altura);

    if (base % 2 == 0 || base < 3 || largura < 1 || largura % 2 == 0 || largura > (base / 2) || altura < 2 || altura > (base / 2)){
        printf("valores invalidos\n");
        goto retorno;
    }
        
    for (int i = 1; i <= base / 2 + 1; i++){
       
        for ( int j = 0; j < base - i + 1; j++){
            printf(" ");
        }

        for (int j = 0; j < i * 2 - 1; j++){
            printf("*");
        }
        printf("\n");
    }

    for (int i = 1; i <= altura; i++){

        for (int j = 0; j < base - largura / 2; j++){
            printf(" ");
        }

        for (int j = 0; j < largura; j++){
            printf("*");
        }
        printf("\n");
    }
    return 0;
}