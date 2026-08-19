#include <stdio.h>

int main()
{
    double num;

    printf("Enter in a real number: ");
    scanf("%lf", &num);

    printf("%d\n", (int)num);
    printf("%lf\n", num - (int)num);

    return 0;
}