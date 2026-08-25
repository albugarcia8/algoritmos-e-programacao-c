/* Faça um programa que leia um valor inteiro N ≥ 0 do teclado. Após, o programa deve calcular e imprimir
na tela os valores de
S1 = 0 + 2 + 4 + 6 +...+M
S2 = 0 elev2 + 2 elev2 − 42 + 6 2 −...±M2
onde M é o “maior número par menor ou igual a N”.
Exemplo de execução 1:
Entre com o valor de N: 9
Valor de S1: 20
Valor de S2: -40
Exemplo de execução 2:
Entre com o valor de N: 20
Valor de S1: 110
Valor de S2: -220
*/
#include <stdio.h>
int main (void){
    int val1, val2, val3, i1, i2, i3;
    printf("Insira o valor desejado:\n");
    scanf("%d", &val1);
   // printf("%d", val1);
    if (val1 <= 0){
        printf("Valor inserido invalido");}
    else{
        i3=0;
        for (i1 = 2; i1 <= val1; i1 += 2){
            i3 += i1;
        }
        printf("%d ", i3);
        val3=1;
        i2=0;
        for(i1 = 2; i1 <= val1; i1 += 2){
            if (val3 == 1){
                i2 += i1 * i1;
                val3=0;}
            else if (val3 == 0){
                i2 -= i1 * i1;
                val3=1;
        }}}
            printf("%d", i2);
return 0;}
