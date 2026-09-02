#include <stdio.h>

int main()
{
    int v1 = 0;
    int v2 = 1;
    int i, quant, aux;

    printf("How many terms? ");
    scanf("%d", &quant);

    printf("0 1 ");

    for (i = 0; i < quant; i++)
    {
        aux = v2;
        v2 += v1;
        v1 = aux;

        printf("%d ", v2);
    }

    return 0;
}