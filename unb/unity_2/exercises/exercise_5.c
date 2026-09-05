#include <stdio.h>


void createMatrix(int a[][2], int b[][3])
{
    printf("MATRIX A\n");

    for (int i = 0; i < 2; i ++)
    {
        for (int j = 0; j < 2; j++)
        {
            printf("Element %d,%d: ", i + 1, j + 1);
            scanf("%d", &a[i][j]);
        }
    }

    printf("\nMATRIX B\n");

    for (int i = 0; i < 2; i ++)
    {
        for (int j = 0; j < 3; j++)
        {
            printf("Element %d,%d: ", i + 1, j + 1);
            scanf("%d", &b[i][j]);
        }
    }
}


void matrixProduct(int a[][2], int b[][3], int c[][3])
{  
    for (int i = 0; i < 2; i ++)
    {
        for (int j = 0; j < 3; j++)
        {
            c[i][j] = a[i][0] * b[0][j] + a[i][1] * b[1][j];
        }
    }

    printf("\nMATRIX C\n");

    for (int i = 0; i < 2; i ++)
    {
        for (int j = 0; j < 3; j++)
        {
            printf("%d ", c[i][j]);
        }
        printf("\n");
    }
}


int main()
{  
    int matrix_a[2][2], matrix_b[2][3], matrix_c[2][3];
    
    createMatrix(matrix_a, matrix_b);
    matrixProduct(matrix_a, matrix_b, matrix_c);
    return 0;
}
