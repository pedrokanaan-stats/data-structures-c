#include <stdio.h>

int main()
{
    int i, number;
    int count = 0;

    printf("Number: ");
    scanf("%d", &number);

    for (i = 1; i <= number; i++)
    {
        if (number % i == 0)
        {
            count++;
        }
    }

    if (count == 2)
    {
        printf("%d is a prime number!", number);
    }
    else
    {
        printf("%d is not a prime number", number);
    }
    return 0;
}