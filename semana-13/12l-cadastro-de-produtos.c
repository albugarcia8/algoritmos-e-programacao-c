#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define PRODUTO 20
#define LINHA 50


void processa_vendas(FILE *entrada, FILE *saida, int *quantidade, float *total);

int main(void){

    int quantidade=0;
    float total=0.0;


    FILE *entrada = fopen("vendas.txt", "r");
    if (entrada == NULL) {
        printf("Erro ao abrir arquivo");
        return 1;
    }


    FILE *saida = fopen("resumo.txt", "w");
    if (saida == NULL) {
        printf("Erro ao abrir arquivo");
        fclose ("entrada.txt");
        return 1;
    }

    processa_vendas(entrada, saida, &quantidade, &total);


    fclose(entrada);
    fclose(saida);

    printf("quantidade %d\n", quantidade);
    printf("total %.2f\n", total);





return 0;
}



processa_vendas(FILE *entrada, FILE *saida, int *quantidade, float *total){


    char linha[LINHA], produto [PRODUTO];
    int qtd;
    float valor, tot;


    *quantidade = 0;
    *total = 0.0;


    while(fgets(linha, sizeof(linha), entrada) != NULL){

        strcpy(produto, strtok(linha, ";"));
        valor = atof(strtok(NULL, ";"));
        qtd = atoi(strtok(NULL, ";"));

        tot = valor * qtd;


        if (tot >= 100){
            fprintf(saida, "%s;%.2f;\n", produto, tot);

           (*quantidade)++;
           *total += tot;

        }

    }
}
