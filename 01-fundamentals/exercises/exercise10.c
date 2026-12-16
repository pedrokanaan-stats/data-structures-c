#include <stdio.h>

int main()
{
    int number;

    printf("Number: ");
    scanf("%d", &number);

    for (; number >= 0; number--)
    {
        printf("%d, ", number);
    }

    return 0;
}