#include <stdio.h>

void trocar(int *x, int *y)
{
    int temp = *x;
    *x = *y;
    *y = temp;
}

int main()
{
    int a = 5;
    int b = 7;
    int *x;
    int *y;

    x = &a;
    y = &b;

    printf("%d %d\n", a, b);
    trocar(x, y);
    printf("%d %d", a, b);

    return 0;
}