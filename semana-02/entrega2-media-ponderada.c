/* Leia as três notas de um aluno. A primeira e a segunda nota têm peso 0,3, e a terceira nota tem peso 0,
4.Calcule e imprima a média ponderada do aluno.*/

#include <stdio.h>
#include <math.h>

int main () {
    //variaveis de entrada

    float val1, val2, val3, media;

    printf ("Primeira nota:\n ");
    scanf("%f", &val1);
    printf ("Segunda nota:\n ");
    scanf("%f", &val2);
    printf ("Terceira nota:\n ");
    scanf("%f", &val3);

    media = val1 * 0.3 + val2 * 0.3 + val3 * 0.4;

    printf("Media ponderada:\n %f", media);



    return 0;

}
