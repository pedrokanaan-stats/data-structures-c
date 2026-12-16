#include <stdio.h>
#include <string.h>

void copia(char str1[], char str2[])
{
    strcpy(str2, str1);
    
    printf("%s", str2);
}

int main()
{
    char str1[] = "Lorena";
    char str2[sizeof(str1)];

    copia(str1, str2);
    return 0;
}
