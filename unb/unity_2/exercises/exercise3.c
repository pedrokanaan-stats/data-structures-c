#include <stdio.h>

void createMatrix(int mat[][3])
{
    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            printf("Element %d,%d: ", i + 1, j + 1);
            scanf("%d", &mat[i][j]);
        }
    }
}


void transposeMatrix(int mat[][3], int t_mat[][3])
{
    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            t_mat[i][j] = mat[j][i];
        }
    }
}


void checkSimetry(int mat[][3], int t_mat[][3])
{
    int flag = 1;
    
    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            if (mat[i][j] != t_mat[i][j])
            {
                flag = 0;
            }
        }
    }
    
    if (flag == 1)
    {
        printf("Simetric matrix");
    }
    else
    {
        printf("Not simetric matrix");
    }
}


int main()
{
    int matrix[3][3], t_matrix[3][3];
    
    createMatrix(matrix);
    transposeMatrix(matrix, t_matrix);
    checkSimetry(matrix, t_matrix);
    
    return 0;
}
