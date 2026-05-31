/*Questão 01. Faça um programa em C que apresente um quadrado como o do
exemplo abaixo. O usuário deve informar qual a altura ele deseja para o triângulo e
se ele gostaria que o triângulo fosse apresentado vazado ou preenchido.*/

#include <stdio.h>
#include <string.h>
int main(){


int altura, comprimento;

printf("defina o valor para a altura:\n");
scanf("%d", &altura);
printf("defina o valor para o comprimento:\n");
scanf("%d", &comprimento);

char tipo[100];

retorno:

printf("determine se o quadrado será vazio ou preenchido:\n");
scanf("%99s", tipo);


if (strcmp(tipo, "preenchido") == 0){
    for(int i = 1; i <= altura; i++){
        for(int j = 1; j <= comprimento; j++){
        printf("*");
        }
        printf("\n");
    }
}

else if(strcmp(tipo, "vazio") == 0){
    for(int i = 1; i <= altura; i++){
        for(int j = 1; j <= comprimento;j++){
            if (i == 1 || i == altura || j == 1 || j == comprimento){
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