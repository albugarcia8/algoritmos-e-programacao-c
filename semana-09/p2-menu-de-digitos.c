#include <stdio.h>

int menu();
int quantidade_de_digitos(int qd);
int soma_digitos(int sd);
float media_digitos(int md);


int main(void){
    int n=0, nn=0, achou=1, soma=0, qqd=0;
    float media;

    menu();



    do{
        printf("\nInsira a opcao:");
        scanf("%d", &n);

        if(n> 0 && n <=3){

            printf("Insira o Numero:");
            scanf("%d", &nn);

            switch(n){

                case 1:{
                    qqd = quantidade_de_digitos(nn);
                    printf("A qtd de digitos eh: %d\n", qqd);

                    break;
                }
                case 2:{
                    soma=soma_digitos(nn);
                    printf("A soma dos digitos eh: %d\n", soma);

                    break;
                }
                 case 3:{
                    media=media_digitos(nn);
                    printf("A media dos digitos eh: %.2f\n", media);

                    break;
                }

            }
        }



    }while (n);




return 0;
}
int menu(){
    printf("##############################################################################\n");

    printf("1 - Contar a quantidade de dígitos de um número\n");

    printf("2 - Calcular a soma dos dígitos de um número\n");

    printf("3 - Calcular a média dos dígitos de um número\n");

    printf("0 - Sair\n");

    printf("##############################################################################\n");

}

int quantidade_de_digitos(int qd){

    int contador=0;

    while(qd){
        qd = qd/10;
        contador++;
    }

return contador;
}

int soma_digitos(int sd){

    int contador=0;

    while(sd){
        contador = contador + (sd % 10);
        sd = sd/10;
    }

return contador;
}

float media_digitos(int md){
     int sdd=0, qtdd=0;
     float contador;

        sdd =soma_digitos(md);

        qtdd = quantidade_de_digitos(md);

        contador = (float) sdd / qtdd;


return contador;

}
