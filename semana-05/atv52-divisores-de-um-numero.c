#include <stdio.h>
int main (void)
{
    int numn, div1, div2, maiordiv, i1, i2, i3;
    i1=1;
    printf("Escolha o numero pra saber os divisores!\n");
    scanf("%d", &numn);
    div2=0;
    for(i1 =1; i1 <= numn; i1++)
    {
        div1=0;

        for(i2=1; i2<=i1; i2++)
        {
            if (i1 % i2 == 0)
            {


                div1 ++;

            }


            if (div1>div2)
            {
                div2=div1;
                i3=i1;
            }
        }


    }
    printf("\nO numero de divisores e %d", div2);
    printf("\nO numero maior com mais divisores e %d", i3);






    return 0;
}
