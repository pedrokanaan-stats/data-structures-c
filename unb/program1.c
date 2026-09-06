# include <stdio.h>

int main()
{
    int matrix[2][3];
    int t_matrix[3][2];

    for (int i = 0; i < 2; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            printf("Element %d,%d: ", i, j);
            scanf("%d", &matrix[i][j]);
        }
    }

    for (int i = 0; i < 2; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            printf("%d ", matrix[i][j]);
        }
        printf("\n");
    }

    printf("TRANSPOSED MATRIX\n");

    for (int i = 0; i < 2; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            t_matrix[j][i] = matrix[i][j];
            printf("%d ", t_matrix[i][j]);
        }
        printf("\n");
    }
    return 0;
}
