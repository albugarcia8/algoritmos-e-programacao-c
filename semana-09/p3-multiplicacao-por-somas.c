#include <stdio.h>


int main() {
    int a, b, multiplicador;

    printf("Digite o valor de A:");
    scanf("%d", &a);
    printf("Digite o valor de B:");
    scanf("%d", &b);
    printf("Digite o multiplicador:");
    scanf("%d", &multiplicador);

    printf("\nAntes: A = %d, B = %d\n", a, b);

    multiplicar(a, &b, multiplicador);


    printf("Depois: A = %d, B = %d\n", a, b);

return 0;
}

void multiplicar(int a, int *b, int multiplicador) {
    a = a * multiplicador;
    *b = *b * multiplicador;
}
