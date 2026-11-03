#include <stdio.h>

int ordemalfabeto(char palavra[]){

    if(palavra[1] == '\0' || palavra[1] == '\n' ){
        return 1;
    }

    if(palavra[0]>palavra[1]){
        return 0;
    }

    return ordemalfabeto(palavra + 1);

}


int main (){
    char palavra[100];

    printf("escolha a palavra:");
    scanf("%s", &palavra);

    if (ordemalfabeto(palavra)){
        printf("esta em ordem alfabetica");
    }
    else{
        printf("Nao esta em ordem alfabetica");

    }


    return 0;



}
