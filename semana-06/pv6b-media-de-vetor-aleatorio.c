#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main (void){
    int vetor[20], vetor2[20]={0}, i1, i2, i3=1, ctd;
    float soma=0, media=0;

    srand(time(NULL));

    printf("Vetor gerado:\n");
    for(i1=0; i1<20; i1++){
        vetor[i1]= (1+(rand()%10));
        printf("%d  ", vetor[i1]);
        soma += vetor[i1];
        vetor2[vetor[i1]-1]++;
    }
    media = soma / 20;



    printf("\n\nFrequencia Absoluta:\n");
    for(i1=1; i1<=10; i1++){
        printf("Numero %d: %d vezes\n", i1, vetor2[i1-1]);

        }



    printf("\n\nMedia: %.2f", media);

    printf("\n\nMaiores q a media sao:\n");

    for(i1=0; i1<20; i1++){
        if (vetor[i1]>(int)media)
            printf("%d   ", vetor[i1]);
    }
    printf("\n");

return 0;
}
