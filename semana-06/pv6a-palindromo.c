#include <stdio.h>
#include <string.h>
#include <ctype.h>


/*1. (5pts) Escreva um programa que leia uma string str1 do teclado. O programa deve então gerar uma outra
string str2 cujo conteúdo seja o mesmo da string original mas na ordem reversa. Finalmente, o programa deve
decidir se as strings são palı́ndromas, ou seja, iguais na ordem direta e reversa. Considere que caracteres em
maiúsculo e minúsculo são iguais.
Exemplo de execução:
Entre a primeira string: Reviver
A string reversa eh: reviveR
As strings sao palindromas!*/
int main(){

    char str1[100];
    int tamanho, i1, i2, pr=0;

    printf("Entre a primeira palavra: ");
    scanf("%[^\n]", str1);
    getchar();

    tamanho = strlen(str1);
    char str2[tamanho+1];
    i2=tamanho-1;


    for (i1=0; i1 < tamanho; i1++){
        str2[i2]=str1[i1];
        i2--;

    }
    str2[tamanho]='\0';


    printf("A string reversa eh: %s\n", str2);

    for(i1=0; i1<tamanho; i1++){
        str1[i1]= tolower(str1[i1]);
        str2[i1]= tolower(str2[i1]);
        if (str1[i1] == str2[i1]){
            pr++;
        }
    }
    if ( pr == tamanho)
        printf("As strings sao palindromas!");
    else
        printf("As strings nao sao palindromas :(");

return 0;
}





