/*Questão 04. Implemente um programa que desenhe o losango abaixo na tela. O
usuário deve informar a largura central do losango.*/

#include <stdio.h>
int main(){

int comprimento;

printf("defina um valor para o comprimento (obrigatoriamente um numero ímpar maior ou igual a 3) :\n");
scanf("%d", &comprimento);

if (comprimento % 2 == 0 ){
    comprimento += 1; 
    printf("\nnovo comprimento = %d\n\n", comprimento);
}
else if (comprimento <= 1){
    comprimento = 3;
    printf("\nnovo comprimento = %d\n\n", comprimento);
}

comprimento = comprimento / 2 + 1;

for (int i = 1; i <= comprimento; i++){

    for(int j = 1; j <= comprimento - i; j++){
        printf(" ");
    }

    for (int j = 1; j <= 2 * i - 1; j++){
        printf("X");
    }
    printf("\n");
}


for (int i = comprimento - 1; i >= 1; i--){

    for(int j = 1; j <= comprimento - i; j++){
        printf(" ");
    }
    
    for (int j = 1; j <= 2 * i - 1; j++){
        printf("X");
    }
    printf("\n");
}


    return 0;
}