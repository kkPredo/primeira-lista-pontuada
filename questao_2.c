/*Questão 02. Escreva um programa em C que apresente uma pirâmide de números
como a que se segue. Para isso deverá pedir ao utilizador o valor de N que deverá
ser obrigatoriamente maior ou igual 2. A pirâmide apresentada é o exemplo para N = 5*/

#include <stdio.h>
int main (){

int n;

printf("defina o valor para N que deverá ser obrigatoriamente maior ou igual 2:\n");
scanf("%d", &n);

if (n < 2) n = 2;

for (int i = 1; i <= n; i++){

    for(int j = 1; j <= n - i; j++){
        printf("   ");
    }

    for (int j = 1; j <= 2 * i - 1; j++){
        
        if ( j <= i){
            printf("%2d ", j);
        }
        else {
            printf("%2d ", 2 * i - j);
        }
    }

    printf("\n");
    
}
    return 0;
}