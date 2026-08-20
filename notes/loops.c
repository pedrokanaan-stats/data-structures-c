#include <stdio.h>

int main()
{
    int a = 0;
    int b = 10;

    /*while (a < b)
    {
        printf("%d is smaller than %d\n", a,b);
        a++;
    }*/

    for (a; a < b; a++)
    {
        printf("%d is smaller than %d\n", a, b);
    }
    return 0;
}