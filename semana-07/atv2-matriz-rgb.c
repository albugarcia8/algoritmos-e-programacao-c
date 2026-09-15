#include <time.h>
#include <stdio.h>
#include <stdlib.h>
#define TAM 4

int main (void)
{
    int rgb[4][4][3], mrgb[4]= {0}, i1, i2, i3, i4=0, i5=0, brgb=0, crgb[4][4]= {0}, l, c, soma=0;

    srand(time(NULL));

    for(i1=0; i1 < TAM; i1++)
    {
        for(i2=0; i2 < TAM; i2++)
        {
            printf("(");
            for(i3=0; i3 < (TAM-1); i3++)
            {
                rgb[i1][i2][i3] = (rand() % 256);
                printf("%3d ", rgb[i1][i2][i3]);
                crgb[i1][i2] += rgb[i1][i2][i3];

                switch(i4)
                {
                case 0:
                    mrgb[0]+= rgb[i1][i2][0];
                    i4++;
                    break;
                case 1:
                    mrgb[1]+= rgb[i1][i2][1];
                    i4++;
                    break;
                case 2:
                    mrgb[2]+= rgb[i1][i2][2];
                    break;
                }
            }

            soma=(rgb[i1][i2][0]+rgb[i1][i2][1]+rgb[i1][i2][2]);
                if(brgb < soma)
                {
                    brgb = soma ;
                    l= i1;
                    c= i2;
                }

            i4=0;
            crgb[i1][i2] = crgb[i1][i2] / 3;
            printf(")    ");
        }

        printf("\n");
    }

    printf("\n A media do R eh: %d", mrgb[0]/16);
    printf("\n A media do G eh: %d", mrgb[1]/16);
    printf("\n A media do B eh: %d", mrgb[2]/16);

    printf("\n O mais brilhante eh: %d, coluna: %d linha: %d\n", brgb, c, l);


    printf("Escala de cinza:\n");
    for(i1=0; i1 < TAM; i1++)
    {
        for(i2=0; i2 < TAM; i2++)
        {
            printf("%3d  ", crgb[i1][i2]);
        }
        printf("\n");
    }
    return 0;
}
