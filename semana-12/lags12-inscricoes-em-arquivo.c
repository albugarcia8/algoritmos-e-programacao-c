
#include <stdio.h>
#define TAM 5

typedef struct Inscricao
{
    int numero;
    int idade;
    char categoria;
} Inscricao;

void EscreverArquivo(Inscricao Ins[], FILE *arq_1, int b);
void ImprimirArquivo(FILE *arq_1, Inscricao Ins[], int b);
void ChecarLetra(Inscricao Ins[], int quantidade);

int main()
{
    int b=0;
    Inscricao Ins[TAM];
    FILE *arq_1;


    printf("a) CADASTRO INICIAL\n");
    arq_1 = fopen("inscricoes.bin", "wb");
    if(arq_1 == NULL) {
        printf("Erro ao abrir arquivo!");
        return 1;
    }

    EscreverArquivo(Ins, arq_1, b);
    fclose(arq_1);


    printf("\nb) RELATORIO DE INSCRICOES\n");
    arq_1 = fopen("inscricoes.bin", "rb");
    ImprimirArquivo(arq_1, Ins, b);
    fclose(arq_1);


    printf("\nc) CADASTRO DE NOVAS INSCRICOES\n");
    b = 3;
    arq_1 = fopen("inscricoes.bin", "ab");

    EscreverArquivo(Ins, arq_1, b);
    fclose(arq_1);


    printf("\nd) RELATORIO DE INSCRICOES\n");
    arq_1 = fopen("inscricoes.bin", "rb");
    ImprimirArquivo(arq_1, Ins, b);
    fclose(arq_1);

    return 0;
}

void EscreverArquivo(Inscricao Ins[], FILE *arq_1, int b)
{
    int c=0;
    int limite;

    if(b == 0) {
        limite = 3;
    }
    else {
        limite = 2;
    }

    do
    {
        printf("--------Inscricao %d--------\n", c+b+1);

        printf("Numero da inscricao: ");
        scanf("%d", &Ins[c+b].numero);

        printf("Idade do inscrito: ");
        scanf("%d", &Ins[c+b].idade);

        printf("Categoria (E/P/G): ");
        scanf(" %c", &Ins[c+b].categoria);

        while(Ins[c+b].categoria != 'E' &&
              Ins[c+b].categoria != 'P' &&
              Ins[c+b].categoria != 'G')
        {
            printf("CATEGORIA INVALIDA!\n");
            printf("Categoria (E/P/G): ");
            scanf(" %c", &Ins[c+b].categoria);
        }

        fwrite(&Ins[c+b], sizeof(Inscricao), 1, arq_1);

        c++;

    } while(c < limite);
}

void ImprimirArquivo(FILE *arq_1, Inscricao Ins[], int b)
{
    int c=0;
    float idade_media = 0;

    printf("-----------------------------------\n");
    printf("Numero\tIdade\tCategoria\n");
    printf("-----------------------------------\n");

    while(c < TAM && fread(&Ins[c], sizeof(Inscricao), 1, arq_1) == 1)
    {
        printf("%d\t%d\t%c\n",
               Ins[c].numero,
               Ins[c].idade,
               Ins[c].categoria);

        idade_media = idade_media + Ins[c].idade;

        c++;
    }

    printf("-----------------------------------\n");

    printf("Numero de inscricoes: %d\n", c);

    ChecarLetra(Ins, c);

    if(c > 0) {
        idade_media = idade_media / c;
    }

    printf("Idade media: %.2f\n", idade_media);
}

void ChecarLetra(Inscricao Ins[], int quantidade)
{
    int i1=0, i2=0, i3=0;

    for(int i=0; i<quantidade; i++)
    {
        if(Ins[i].categoria == 'E') {
            i1++;
        }

        if(Ins[i].categoria == 'P') {
            i2++;
        }

        if(Ins[i].categoria == 'G') {
            i3++;
        }
    }

    printf("Estudantes: %d\n", i1);
    printf("Professores: %d\n", i2);
    printf("Publico geral: %d\n", i3);
}
