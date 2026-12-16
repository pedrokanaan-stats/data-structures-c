#include <stdio.h>
#include <string.h>

int main()
{  
    char number[10];
    int length;
    int i = 0;
    int palindrome = 1;
    
    printf("Number: ");
    scanf("%s", number);
    
    length = strlen(number) - 1;

    while (length > i)
    {
        if (number[length] != number[i])
        {
            palindrome = 0;
            break;
        }
        
        length--;
        i++;
    }
    
    if (palindrome == 0)
    {
        printf("Not a palindrome\n");
    }
    else
    {
        printf("Palindrome\n");
    }
    return 0;
}
