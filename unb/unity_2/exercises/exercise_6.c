#include <stdio.h>
#include <stdlib.h>

void fillMatrix(int **matrix, int m, int n)
{
    for (int i = 0; i < m; i++)
    {
        for (int j = 0; j < n; j++)
        {
            printf("Number %d,%d: ", i+1, j+1);
            scanf("%d", &matrix[i][j]);
        }
    }
}

void printMatrix(int **matrix, int m, int n)
{
    for (int i = 0; i < m; i++)
    {
        for (int j = 0; j < n; j++)
        {
            printf("%2d", matrix[i][j]);
        }
        printf("\n");
    }
}

int main()
{
   int m, n, **matrix;

    printf("Matrix dimensions: ");
    scanf("%d %d", &m, &n);

    matrix = (int **) malloc(m * sizeof(int *));

    if (matrix == NULL)
    {
        printf("Error...");
        exit(1);
    }

    for (int i = 0; i < m; i++)
    {
        matrix[i] = malloc(n * sizeof(int));
    }
    
    fillMatrix(matrix, m, n);
    printMatrix(matrix, m, n);

    for (int i = 0; i < m; i++)
    {
        free(matrix[i]);
    }
    
    free(matrix);
    
    return 0;
}
