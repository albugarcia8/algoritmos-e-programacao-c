
#include <stdio.h>


void convertao (int total, int *h, int *m, int *s){

    (*h) = total / 3600;
    (*m) = (total % 3600)/60 ;
    (*s) = total % 60;

}

int main(void){
    int total;
    int h;
    int m;
    int s;


    printf("Digite a quantidade de segundos:");
    scanf ("%d", &total);

    convertao (total, &h, &m, &s);


    printf("%d , %d , %d", h, m, s);









    return 0;
}
