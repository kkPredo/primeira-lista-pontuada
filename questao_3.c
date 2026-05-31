/*Questão 03. Faça um programa em C que apresente um triângulo como o do
exemplo abaixo. O usuário deve informar qual a altura ele deseja para o triângulo e
se ele gostaria que o triângulo fosse apresentado vazado ou preenchido.*/

#include <stdio.h>
#include <string.h>
int main(){

int altura;

printf("defina o valor para a altura:\n");
scanf("%d", &altura);

char tipo[100];

retorno:

printf("determine se o triangulo será vazio ou preenchido:\n");
scanf("%99s", tipo);

if (strcmp(tipo, "preenchido") == 0){
    for (int i = 1; i <= altura; i++){
        for (int j = 1; j <= i; j++){
            printf("*");
        }
        printf("\n");
    }
}

else if (strcmp(tipo, "vazio") == 0){
    for (int i = 1; i <= altura; i++){
        for (int j = 1; j <= i; j++){
            if (i == 1 || i == altura || j == 1 || j == i){
              printf("*");
            }
            else{
                printf(" ");
            }
        }
        printf("\n");
    }
}

else{
    printf("formato invalido\n");
    goto retorno;
}
    return 0;
}