#include <stdio.h>
#include <string.h>

int main()
{
    char name[20] = "Pedro";
    int len = strlen(name);
    int size = sizeof(name);
    char name2[20];
    char s1[1], s2[1];

    printf("Name: ");
    fgets(name, 20, stdin); // Read spaces


    strcpy(s1, s2); // s1 copies s2
    strcat(s1, s2); // concatenate
    strcmp(s1, s2); // 0, -1, 1
    //strchr() returns the position of character

    return 0;
}