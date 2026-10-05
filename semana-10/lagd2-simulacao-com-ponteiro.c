#include <stdio.h>

void simulajogo(float *vida, float valor, char acao);


int main(void){

    float vida, valor;
    char acao;
    int achou=1;

    printf("Digite a vida Inicial:");
    scanf(" %f", &vida);

    do{


    printf("--- MENU ---\nC - Cura\nD - Dano\nB - Bonus de armadura\nV - Veneno\nS - Sair\n");

    printf("Escolha uma acao:");
    scanf(" %c", &acao);

    if(acao != 'S'){

        if (acao == 'C' || acao == 'D' || acao == 'B' || acao == 'V'){
            if(acao == 'C' || acao == 'D'){

                printf("Digite um Valor:");
                scanf(" %f", &valor);
            }

            simulajogo(&vida, valor, acao);

            printf("Vida atual:%.2f\n\n", vida);

        }
        else{
            printf("Acao invalida!\n\n");
        }
    }
    else {
        if (acao == 'S'){
        printf("Vida final:%.2f\n", vida);
        achou = 0;
        }
    }

    }while (achou);





    return 0;
}

void simulajogo(float *vida, float valor, char acao){

    switch (acao){
        case 'C' :
            (*vida) += valor;
            break;
        case 'D':
            (*vida) -= valor;
            break;
        case 'B':
            (*vida) *= 1.05;
            break;
        case 'V':
            (*vida) *= 0.98;




    }






}
