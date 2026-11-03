#include <stdio.h>

float seriesn(float num){
    if(num == 1){
        return 1;
    }
    return (1.0f/num)+ seriesn(num - 1);

}


int main(){
    float num;
    printf("escolha o numero\n");
    scanf("%f", &num);
    while(num <= 0){
        printf("numero invalido escolha o numero:\n");
        scanf("%f", &num);
    }

    printf("\nnum = %.4f", seriesn(num));
    return 0;


}
