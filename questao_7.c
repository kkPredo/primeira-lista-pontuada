/*Questão 07. Escreva um programa em C que apresente uma espiral quadrada de
números na tela. O usuário deve informar o valor de N, que define uma matriz N
por N, sendo N obrigatoriamente maior ou igual a 3. A matriz deve ser preenchida
com os números de 1 até N ao quadrado, dispostos em forma de espiral partindo do
canto superior esquerdo e movendo-se no sentido horário em direção ao centro. Os
números devem ser alinhados em colunas com largura suficiente para acomodar o
maior valor. Em caso de valor inválido, o programa deverá apresentar uma
mensagem de erro e solicitar novamente.*/

#include <stdio.h>

int main (){

    int n;

    retorno:
    printf("digite o valor de N:\n");
    scanf("%d", &n);

    if (n < 3){
        printf("valor inválido\n");
        goto retorno;
    }

    int numero = 1, topo = 0, base = n - 1, esquerda = 0, direita = n - 1, matriz[n][n];

    while (topo <= base && esquerda <= direita){

        for (int i = esquerda; i <= direita; i++){
            matriz[topo][i] = numero++;
        }
        topo++;

        for (int i = topo; i <= base; i++){
            matriz[i][direita] = numero++;
        }
        direita--;

        for (int i = direita; i >= esquerda; i--){
            matriz[base][i] = numero++;
        }
        base--;

        for (int i = base; i >= topo; i--){
            matriz[i][esquerda] = numero++;
        }
        esquerda++;
    }

    for (int i = 0; i < n; i++){

        for (int j = 0; j < n; j++){
            printf("%3d ", matriz[i][j]);
        }
        printf("\n");
    }


    return 0;
}