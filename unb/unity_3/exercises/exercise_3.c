#include <stdio.h>
#include <string.h>

void reverte(char name[])
{
    for (int i = strlen(name) - 1; i >= 0; i--)
    {
        printf("%c", name[i]);
    }
}

int main()
{
    
    char str[50];

    printf("Name: ");
    fgets(str, 50, stdin);

    reverte(str);    

    return 0;
}
