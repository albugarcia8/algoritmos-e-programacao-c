
#include <stdio.h>
#define N 3

typedef struct {
    int codigo;
    float area;
    float valor;
}Imovel;

void imprime_valor(Imovel prop[N]){
    printf("---RELATORIO DE IMOVEIS---\nCodigo  Area(m2)          Valor(RS)\n");

    int i3;
    for(i3=0; i3<N; i3++){
        printf("%d\t%.2f\t%.2f\n", prop[i3].codigo, prop[i3].area , prop[i3].valor );
    }
}

void atualizaValor(Imovel *prop, float percentual);


int main(void){
    int i1, ajuste, achou=1, posim;
    float percentual;
    Imovel prop[N];

    for(i1=0; i1 < N ; i1++){
        printf("Imovel %d:\nCodigo: ", i1+1);
        scanf("%d", &prop[i1].codigo );

        printf("Area(m2):");
        scanf("%f", &prop[i1].area);

        printf("Valor(RS): ");
        scanf("%f", &prop[i1].valor);


    }

    imprime_valor(prop);

    do{
    printf("Informe o codigo do imovel para ajuste:");
    scanf("%d", &ajuste);

    for(i1=0; i1<N; i1++){
        if(ajuste == prop[i1].codigo){
            achou = 0;
            posim = i1;
        }
    }

    if (achou == 1){
        printf("Codigo INVALIDO\n");
    }
    }while (achou);


    printf("Informe o percentual do ajuste:");
    scanf("%f", &percentual);

    percentual /= 100;


    atualizaValor(&prop[posim], percentual);

    imprime_valor(prop);




return 0;
}

void atualizaValor(Imovel *prop, float percentual){

    prop->valor = prop->valor * (1+percentual);

}

