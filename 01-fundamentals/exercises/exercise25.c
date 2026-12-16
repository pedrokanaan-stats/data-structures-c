#include <stdio.h>
#include <stdlib.h>

void fillVector(int *vet, int n)
{
    for (int i = 0; i < n; i++)
    {
        vet[i] = 0;
    }
}

void printVector(int *vet, int n)
{
    for (int i = 0; i < n; i++)
    {
        printf("%d\n", *(vet + i));
    }
}

int main()
{
    int n;

    printf("N: ");
    scanf("%d", &n);

    int *vet = (int*) malloc(n * sizeof(int));

    fillVector(vet, n);
    printVector(vet, n);

    free(vet);

    return 0;
}