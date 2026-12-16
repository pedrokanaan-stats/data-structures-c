#include <stdio.h>


void createMatrix(int m[][3])
{
    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            printf("Element %d,%d: ", i + 1, j + 1);
            scanf("%d", &m[i][j]);
        }
    }
}


int detMatrix(int m[][3])
{
    int det;
    
    det = (m[0][0] * (m[1][1]*m[2][2] - m[1][2]*m[2][1])) - (m[0][1] * (m[1][0] * m[2][2] - m[1][2] * m[2][0])) + (m[0][2] * (m[1][0] * m[2][1] - m[1][1] * m[2][0]));
    
    return det;
}


int main()
{  
    int matrix[3][3];
    
    createMatrix(matrix);
    printf("\n%d", detMatrix(matrix));
    
    return 0;
}
