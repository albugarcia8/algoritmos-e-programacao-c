#include <stdio.h>


void calcula_consumo(float km, float litros);

int main(){
    float kkm, llitros;

    printf("Digite a distancia percorrida (km):");
    scanf("%f", &kkm);

    printf("Digite a quantidade de litros consumidos:");
    scanf("%f", &llitros);

    calcula_consumo(kkm, llitros);





return 0;
}

void calcula_consumo(float km, float litros){
    float consumo = km/litros;

    if (consumo < 8){
        printf("\nVENDA ESSE CARRO");
    }
    else if (consumo > 8 && consumo <= 14){
        printf("\nCARRO ECONOMICO");
    }
     else if (consumo > 14){
        printf("\nCARRO SUPER ECONOMICO");
    }

}
