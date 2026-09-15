#include <time.h>
#include <stdio.h>
#include <stdlib.h>
#define TAM 4

int main (void){
    int mp[4][4], vl[4]= {0}, dp=0, i1, i2;

    for(i1=0; i1<TAM; i1++){
        for(i2=0; i2<TAM; i2++){
            printf("\nElemento (%d, %d): ", i1+1, i2+1);
            scanf("%d", &mp[i1][i2]);
            vl[i1] += mp[i1][i2];
            if(mp[i1][i2]>10){
                mp[i1][i2]=10;
            }

        }
        dp += mp[i1][i1];
    }
    i1=0;
    printf("\n");
    while(i1 < TAM){
        printf("Soma da linha %d: %d\n", i1+1, vl[i1]);
        i1++;
    }
    printf("soma da diagonal: %d\n", dp);
    printf("Matriz Resultante:\n");
    i1=0;
    while(i1 < TAM){
        i2=0;
        while(i2 < TAM){
            printf("%d   ", mp[i1][i2]);
            i2++;
        }
        printf("\n");
        i1++;
    }


}
