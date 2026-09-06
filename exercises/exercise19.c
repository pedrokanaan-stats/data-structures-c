#include <stdio.h>

int main()
{
    int x = 42;
    int *p;
    p = &x;
    *p = 10;

    printf("%d\n", x);
    printf("%d\n", *p);
    printf("%p\n", p);
    return 0;
}