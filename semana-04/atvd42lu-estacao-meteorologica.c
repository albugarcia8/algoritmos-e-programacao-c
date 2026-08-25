/*Uma estação meteorológica registra a temperatura e a condição do tempo ao longo da manhã,
realizando uma medição a cada 3 horas, iniciando às 0h e terminando às 12h.
Para cada horário, devem ser informados a temperatura registrada e um código correspondente à condição do
tempo: 1 – Ensolarado, 2 – Nublado, 3 – Chuvoso.
Faça um programa utilizando obrigatoriamente for e switch-case:
a) calcule a média das temperaturas registradas;
b) informe a maior temperatura registrada;
c) informe o horário em que ocorreu a maior temperatura;
d) conte quantas medições indicaram cada uma das três condições meteorológicas.
Os horários considerados são: 0h, 3h, 6h, 9h e 12h
Exemplo de execução:
Temperatura registrada as 0h: 18
Condicao do tempo (1-Ensolarado, 2-Nublado, 3-Chuvoso): 2
Temperatura registrada as 3h: 17
Condicao do tempo (1-Ensolarado, 2-Nublado, 3-Chuvoso): 3
Temperatura registrada as 6h: 16
Condicao do tempo (1-Ensolarado, 2-Nublado, 3-Chuvoso): 3
Temperatura registrada as 9h: 20
Condicao do tempo (1-Ensolarado, 2-Nublado, 3-Chuvoso): 1
Temperatura registrada as 12h: 25
Condicao do tempo (1-Ensolarado, 2-Nublado, 3-Chuvoso): 1
Media das temperaturas: 19.20
Maior temperatura: 25
Horario da maior temperatura: 12h
Medicoes com tempo ensolarado: 2
Medicoes com tempo nublado: 1
Medicoes com tempo chuvoso: 2
*/
#include <stdio.h>
int main (void){
    int t1, t2, i1, i2, i3, c1, c2, s1, s2, s3, s4;
    float media1;
    i2=0;
    media1=0;
    s1=s2=s3=0;

    for(i1 = 0; i1 < 5; i1++){
        printf("Temperatura registrada as %dh:\n", i2);
        scanf("%d", &t1);
        printf("Condicao do tempo (1-Ensolarado, 2-Nublado, 3-Chuvoso):\n");
        scanf("%d", &c1);
        media1 += t1 / 5;
        if (t1 > t2){
            t2 = t1;
            i3 = i2;}
        else {

        }
        i2 += 3;
        switch(c1){
            case (1):
                s1++;
                break;
            case(2):
                s2++;
                break;
            case(3):
                s3++;
                break;
        }
    }
    printf("Media: %.2f\n", (float) media1);
    printf("Maior Temp: %.0f\n", (float) t2);
    printf("Horario com Maior Temp: %.0f\n", (float) i3);
    printf("Medicoes com Tempo Ensolarado: %d\n", s1);
    printf("Medicoes com Tempo Nublado: %d\n", s2);
    printf("Medicoes com Tempo Chuvoso: %d\n", s3);   





return 0;}
