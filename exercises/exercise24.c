#include <stdio.h>
#include <stdlib.h>

int sum(int *vet, int n)
{
    int s = 0;

    for (int i = 0; i < n; i++)
    {
        s += *(vet + i);
    }

    return s;
}

int mean(int *vet, int n)
{
    int s = 0;

    for (int i = 0; i < n; i++)
    {
        s += *(vet + i);
    }

    return (float) (s / n);
}

int greatest(int *vet, int n)
{
    int great = 0;

    for (int i = 0; i < n; i++)
    {
        if (vet[i] > great)
        {
            great = vet[i];
        }
    }

    return great;
}
int main()
{
    int n;

    printf("How many numbers? ");
    scanf("%d", &n);

    int *vetor = (int*) malloc(n * sizeof(int));

    if (vetor == NULL)
    {
        printf("Error...");
        exit(1);
    }

    for (int i = 0; i < n; i++)
    {
        printf("Number: ");
        scanf("%d", vetor + i);
    }

    printf("%d\n", sum(vetor, n));
    printf("%d\n", mean(vetor, n));
    printf("%d\n", greatest(vetor, n));

    free(vetor);
    return 0;
}