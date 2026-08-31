#include <stdio.h>

int main()
{
    int num, i;

    printf("Number: ");
    scanf("%d", &num);

    for (i = 1; i <= 10; i ++)
    {
        printf("%d X %d = %d\n", i, num, i*num);
    }
    return 0;
}