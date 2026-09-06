#include <stdio.h>

int greatest(int vet[], int length)
{
    int x = vet[0];

    for (int i = 0; i < length; i++)
    {
        if (vet[i] > x)
        {
            x = vet[i];
        }
    }

    return x;
}

int smallest(int vet[], int length)
{
    int x = vet[0];

    for (int i = 0; i < length; i++)
    {
        if (vet[i] < x)
        {
            x = vet[i];
        }
    }

    return x;
}

float mean(int vet[], int length)
{
    float x = 0;

    for (int i = 0; i < length; i++)
    {
        x += vet[i];
    }

    return x / length;
}

int many_even(int vet[], int length)
{
    int x = 0;

    for (int i = 0; i < length; i++)
    {
        if (vet[i] % 2 == 0)
        {
            x++;
        }
    }

    return x;
}

int main()
{
    int numbers[10];

    for (int i = 0; i < 10; i++)
    {
        printf("%d° number: ", i + 1);
        scanf("%d", &numbers[i]);
    }

    printf("The greatest number is %d\n", greatest(numbers, 10));
    printf("The smallest number is %d\n", smallest(numbers, 10));
    printf("The mean is %f\n", mean(numbers, 10));
    printf("%d even\n", many_even(numbers, 10));

    return 0;
}