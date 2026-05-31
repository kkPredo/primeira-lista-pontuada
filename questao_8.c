/*Questão 08. Implemente em C um programa que desenhe o floco de neve de Koch
em caracteres ASCII. O usuário deve informar o nível N do fractal, que deverá ser
obrigatoriamente maior ou igual a 1 e menor ou igual a 3. A ideia é a seguinte.
Comece com uma estrela de seis pontas, formada por dois triângulos sobrepostos.
Esta é a figura para N = 1. Para chegar ao nível seguinte, cada uma das seis pontas
da estrela é substituída por uma estrela menor de seis pontas, e o processo se
repete. Quanto maior o N, mais detalhada e recortada fica a borda do floco. O
programa deve calcular automaticamente o tamanho da matriz de caracteres
necessária para acomodar o fractal e renderizar o resultado usando o caractere
asterisco. Em caso de valor inválido, o programa deverá apresentar uma mensagem
de erro e solicitar novamente.*/

#define _USE_MATH_DEFINES
#include <stdio.h>
#include <stdlib.h>
#include <math.h>

#ifndef M_PI
#define M_PI 3.14159265358979323846
#endif
#define TAM 300

char tela[TAM][TAM];

void limpar() {
    for (int i = 0; i < TAM; i++)
        for (int j = 0; j < TAM; j++)
            tela[i][j] = ' ';
}

void ponto(int x, int y) {
    if (x >= 0 && x < TAM && y >= 0 && y < TAM)
        tela[y][x] = '*';
}

void linha(double x1, double y1, double x2, double y2) {
    int passos = fabs(x2 - x1) > fabs(y2 - y1) ?
                 fabs(x2 - x1) : fabs(y2 - y1);

    for (int i = 0; i <= passos; i++) {
        double t = (double)i / passos;
        int x = x1 + (x2 - x1) * t;
        int y = y1 + (y2 - y1) * t;
        ponto(x, y);
    }
}

void koch(double x1, double y1, double x2, double y2, int n) {
    if (n == 0) {
        linha(x1, y1, x2, y2);
        return;
    }

    double dx = (x2 - x1) / 3.0;
    double dy = (y2 - y1) / 3.0;

    double xa = x1 + dx;
    double ya = y1 + dy;

    double xb = x1 + 2 * dx;
    double yb = y1 + 2 * dy;

    double ang = M_PI / 3.0;

    double xc = xa + dx * cos(ang) - dy * sin(ang);
    double yc = ya + dx * sin(ang) + dy * cos(ang);

    koch(x1, y1, xa, ya, n - 1);
    koch(xa, ya, xc, yc, n - 1);
    koch(xc, yc, xb, yb, n - 1);
    koch(xb, yb, x2, y2, n - 1);
}

void imprimir() {
    for (int i = 0; i < TAM; i++) {
        int ultimo = -1;

        for (int j = 0; j < TAM; j++)
            if (tela[i][j] == '*')
                ultimo = j;

        if (ultimo == -1)
            continue;

        for (int j = 0; j <= ultimo; j++)
            putchar(tela[i][j]);

        putchar('\n');
    }
}

int main() {
    int n;

    do {
        printf("Nivel (1 a 3): ");
        scanf("%d", &n);

        if (n < 1 || n > 3)
            printf("Valor invalido!\n");

    } while (n < 1 || n > 3);

    limpar();

    double cx = 150;
    double cy = 150;
    double r = 90;

    for (int i = 0; i < 6; i++) {
        double a1 = i * M_PI / 3.0;
        double a2 = (i + 1) * M_PI / 3.0;

        double x1 = cx + r * cos(a1);
        double y1 = cy + r * sin(a1);

        double x2 = cx + r * cos(a2);
        double y2 = cy + r * sin(a2);

        koch(x1, y1, x2, y2, n - 1);
    }

    imprimir();

    return 0;
}