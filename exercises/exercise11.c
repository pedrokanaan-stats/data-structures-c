#include <stdio.h>

int main()
{
    int quant, num, i;
    int sum = 0;

    printf("How many numbers? ");
    scanf("%d", &quant);

    for (i = 1; i <= quant; i ++)
    {
        printf("Number %d: ", i);
        scanf("%d", &num);
        sum += num;
    }

    printf("Total = %d\n", sum);

    return 0;
}