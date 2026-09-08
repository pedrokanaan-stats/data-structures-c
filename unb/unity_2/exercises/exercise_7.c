#include <stdio.h>
#include <stdlib.h>

int *positive(int *v, int *m, int n)
{
    int *p = (int *) malloc(n * sizeof(int));
    *m = 0;
    
    for (int i = 0; i < n; i++)
    {
        if (*(v + i) > 0)
        {
            p[*m] = v[i];
            (*m)++;
        }
    }

    return p;
}

int main()
{
    int *vet, n, m;  

    printf("Vet length: ");
    scanf("%d", &n);

    vet = (int *) malloc(n * sizeof(int));
    
    for (int i = 0; i < n; i++)
    {
        printf("Number %d: ", i + 1);
        scanf("%d", vet + i);
    }  
    
    int *p = positive(vet, &m, n);
    
    for (int i = 0; i < m; i++)
    {
        printf("%d ", *(p+i));
    }

    free(p);
    return 0;
}
