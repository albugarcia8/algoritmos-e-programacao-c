/* Escreva um programa que, a partir de três valores inteiros fornecidos pelo usuário, veriϐica se eles
podem ser as medidas dos lados de um triângulo. Em caso positivo, veriϐicar se o triângulo é equilátero, isósceles
ou escaleno.
Considere as seguintes propriedades:
O comprimento de cada lado em um triângulo é menor que a soma dos outros dois lados;
Nenhum dos lados do triângulo pode ter comprimento igual a zero;
Equilátero: tem os comprimentos dos três lados iguais;
Isósceles: tem os comprimentos de dois lados iguais;
Escaleno: tem os comprimentos dos três lados diferentes.
A saı́da deve ser necessariamente uma das mensagens a seguir: “triângulo inválido”, “triângulo equilátero”,
“triângulo isósceles” ou “triângulo escaleno” */

#include <stdio.h>
int main (void){
int l1, l2, l3;

    printf("informe o valor do 1 lado:\n");
    scanf("%d", &l1);
    printf("informe o valor do 2 lado:\n");
    scanf("%d", &l2);
    printf("informe o valor do 3lado:\n");
    scanf("%d", &l3);



    if ( l1 <= l2 + l3 && l2 <= l1 + l3 && l3 <= l1 + l2) {
        if ( l1 == 0 || l2 == 0 || l3 == 0)
        printf("Desculpa mas isso nao e um triangulo!");
        else if ( l1 == l2 && l2 == l3 && l1 == l3)
            printf("esse triangulo e equilatero");
        else if ( l1 == l2 || l2 == l3 || l3 == l1)
           printf("isso e um triangulo isoceles");
        else printf("isso e um triangulo escaleno!");
    }
    else printf("Desculpa mas isso nao e um triangulo!");


return 0;
}
