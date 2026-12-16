#include <stdio.h>

int main()
{
    //Pointer: Data type (variable) that stores the address of another variable

    int a = 25;
    int *p;
    int vet[] = {10, 20, 30, 40, 50};
    int *e = &vet;


    p = &a;

    //printf("%d  %p  %d", a, p, *p);

    printf("%d\n", vet[0]);
    printf("%p\n", e);
    printf("%d\n", *e);
    printf("%d\n", *(e + 1));

    return 0;
}