#include <stdio.h>

int main()
{
    /*int i, vet[5];
    int greatest = 0;

    for (i = 0; i <= 4; i++)
    {
        printf("Enter in a number: ");
        scanf("%d", &vet[i]);
        
        if (vet[i] > greatest)
        {
            greatest = vet[i];
        }
    }

    printf("The greatest value is %d\n", greatest);*/


    int matrix[3][3];
    int i, j;

    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 3; j++)
        {
            printf("Number: ");
            scanf("%d", &matrix[i][j]);
        }
    }

    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 3; j++)
        {
            printf("%d ", matrix[i][j]);
        }
        printf("\n");
    }

    return 0;
}