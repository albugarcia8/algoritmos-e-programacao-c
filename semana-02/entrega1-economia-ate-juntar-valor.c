/* aula 14 08. atividade:
Um usuário deseja comprar um item de valor V, mas atualmente tem apenas S reais economizados. Ele
decide economizar um valor D por mês. Implemente um programa que calcule o tempo, em meses, necessário
para que o valor economizado alcance V. Considere que o número de meses pode ser fracionário */

#include <stdio.h>

int main() {
    // variaveis de entrada
    int val1, val2, soma1, soma2;
    float val3;
    soma1 = val1 + (val2 * val3);

    // soma1 valor desejado, val1 valor que possui, val2 quanto economiza por mes e val 3 numero de meses
    // comandos.
    printf("Qual valor do item desejado?\n");
    scanf("%d", &soma1);
    printf("Qual valor tu tens economizado?\n");
    scanf("%d", &val1);
    printf("Quanto tu consegues embolsar por mes?\n");
    scanf("%d", &val2);
    soma2 = soma1 - val1;
    val3 = (float)soma2 / val2 ;
    printf("Tu vais demorar %2f meses pra alcancar tua meta e chegar no valor do item desejado!", val3);

    return 0;
}
