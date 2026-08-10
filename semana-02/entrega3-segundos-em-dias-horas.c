/* 3. (4pts) Leia uma quantidade inteira de segundos e converta esse valor para dias, horas, minutos e segundos.
Exemplo de execução:
Entre com a quantidade de segundos: 183845
183845 segundos correspondem a 2 dias, 3 horas, 4 minutos e 5 segundos.*/

#include <stdio.h>

int main () {
    // variaveis
   int tempo_total, segundos, dias, horas, minutos;


    printf("numero de segundos a serem convertidos:\n");
    scanf ("%d", &tempo_total);

    segundos = tempo_total %60;

    tempo_total /= 60;

    minutos = tempo_total %(60);
    tempo_total /= 60;

    horas = tempo_total %(24);
    tempo_total /= 24;

    dias = tempo_total;


    printf("numero de dias %d\n", dias);
    printf("numero de horas %d\n", horas);
    printf("numero de minutos %d\n", minutos);
    printf("numero de segundos %d\n", segundos);

    return 0;
}
