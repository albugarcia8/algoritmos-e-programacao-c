/*Considere um tabuleiro de jogo da velha representado por 9 valores inteiros:
1 representa uma posição ocupada pelo jogador;
0 representa uma posição que não pertence ao jogador.
As posições são:
a b c
d e f
g h i
Faça um programa que leia esses 9 valores e veriϐique se o jogador venceu.
O jogador vence se possuir três posições em sequência em qualquer linha, coluna ou diagonal*/

#include <stdio.h>

int main(void){

    int a, b, c, d, e, f, g, h, i;
    printf("Informe as posicoes que o jogador possui:\n(informe com 0 ou 1: 0 nao possui, 1 possui)");
    printf("\n a b c\n d e f\n g h i\n");
    printf("a:");
    scanf("%d", &a);
    printf("b:");
    scanf("%d", &b);
    printf("c:");
    scanf("%d", &c);
    printf("d:");
    scanf("%d", &d);
    printf("e:");
    scanf("%d", &e);
    printf("f:");
    scanf("%d", &f);
    printf("g:");
    scanf("%d", &g);
    printf("h:");
    scanf("%d", &h);
    printf("i:");
    scanf("%d", &i);

    if ( a && e && i || g && e && c || a && b && c || a && d && g || d && e && f || b && e && h || g && h && i || c && f && i)
        printf("Voce ganhou!");
    else printf("voce nao ganhou!");

return 0;
}
