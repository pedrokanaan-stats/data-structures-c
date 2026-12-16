#include <stdio.h>

int somaVetor(int *vet, int size)
{
    int soma = 0;

    for (int i = 0; i < size; i++)
    {
        soma += *(vet + i);
    }

    return soma;
}

int main()
{   
    int vetor[] = {2, 4, 1, 0, 7, 4};
    int size = sizeof(vetor) / sizeof(vetor[0]);

    printf("Soma = %d", somaVetor(vetor, size));
    return 0;
}