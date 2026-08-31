/*  Implemente um programa que peça ao usuário para adivinhar um número inteiro secreto entre 0 e 100.
Seu programa deverá fornecer dicas se o número fornecido pelo usuário é maior ou menor do que o número a
ser adivinhado. Caso o número seja igual ao número secreto, o programa deverá apresentar a mensagem
“Numero correto!”. Caso contrário, deverá informar “Numero secreto eh maior.” ou ”Numero secreto eh menor.”.
Após 5 tentativas, o programa deve informar ao usuário a dica adicional se o número secreto é par ou ı́mpar, além
de ser maior ou menor.
Obs.: use #de�ine para de�inir um número secreto.
Exemplo de execução:
Tente adivinhar o numero secreto entre 0 e 100.
Digite seu palpite: 50
Numero secreto eh menor.
Digite seu palpite: 25
Numero secreto eh maior.
Digite seu palpite: 35
Numero secreto eh maior.
Digite seu palpite: 40
Numero secreto eh maior.
Digite seu palpite: 45
Numero secreto eh menor.
Digite seu palpite: 41
Numero secreto eh maior.
Dica adicional: o numero secreto eh par.
Digite seu palpite: 44
Numero secreto eh menor.
Dica adicional: o numero secreto eh par.
Digite seu palpite: 42
Numero correto!
*/


#include <stdio.h>
#define NUMERO_SECRETO 22
int main (void){
    int numpalpite, i1;
    i1=1;
    numpalpite=1;
    printf("Tente Advinhar o Numero Secreto:\n");
    while (numpalpite != NUMERO_SECRETO){
        printf("Palpite:");
        scanf("%d", &numpalpite);
        if(numpalpite == NUMERO_SECRETO){
            printf("Parabens tu acertou");}
        else {
            if (numpalpite > 100 || numpalpite < 0)
                printf("Menor que 100 e maior que 0 poxa\n");
            else {
                    if (numpalpite > NUMERO_SECRETO){
                printf("Dica adicional: O numero secreto e menor.\n");}
            else {
                if (numpalpite < NUMERO_SECRETO);
                printf("Dica adicional: O numero secreto e maior.\n");}
                i1 ++;
            if (i1 > 5){
                if (NUMERO_SECRETO % 2 == 0){
                    printf("O numero e par\n");}
                else{
                    printf("O numero e impar\n");}
            }
        }   }                    }

    return 0;

}
