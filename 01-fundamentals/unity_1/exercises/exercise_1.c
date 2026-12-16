#include <stdio.h>

int main()
{  
    int number, value;

    printf("Number: ");
    scanf("%d", &number);

    value = (number / 100) + (number % 100);
    
    if (value * value == number)
    {
        printf("It's a Kaprekar's number, because %d² = %d", value, number);
    }
    else
    {
        printf("It's not a Kaprekar's number, because %d² != %d", value, number);
    }

    return 0;
}
