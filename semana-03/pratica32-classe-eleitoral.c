/* Escreva um programa que leia a idade de uma pessoa e informe a sua classe eleitoral,
conforme abaixo:
Não eleitor (abaixo de 16 anos);
Eleitor obrigatório (entre a faixa de 18 e 69 anos);
Eleitor facultativo (de 16 até 17 anos e 70 anos ou mais). */


#include <stdio.h>
int main(void){

    int idade;

    printf("informe sua idade para saber seu status de eleitor:\n");
    scanf("%d", &idade);

    if (idade >= 18 && idade <= 69)
        printf("Eleitor obrigatorio!");

    if (idade < 18 && idade != 16 && idade != 17)
        printf("Nao eleitor!");

    if(idade > 69 )
        printf("Eleitor facultativo!");

    if (16 == idade || idade == 17)
        printf("Eleitor facultativo!");


return 0;
}
