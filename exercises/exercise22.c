#include <stdio.h>
#include <stdlib.h>

int main()
{
    int *n = (int*) malloc(sizeof(int));
    
    printf("Number: ");
    scanf("%d", n);

    printf("%d", *n);

    free(n);
    
    return 0;
}