#include <stdio.h>

int main()
{
    float num1,num2;
    char operator;

    printf("Number 1: ");
    scanf("%f", &num1);

    printf("Number 2: ");
    scanf("%f", &num2);

    printf("Operator [+,-,x,/]: ");
    scanf(" %c", &operator);

    switch (operator)
    {
    case ('+'):
        printf("%f + %f = %f", num1,num2,num1+num2);
        break;
    case ('-'):
        printf("%f - %f = %f", num1,num2,num1-num2);
        break;
    case ('x'):
        printf("%f x %f = %f", num1,num2,num1*num2);
        break;
    case ('/'):
        if (num1 == 0)
        {
            printf("Invalid operation! You can't divide by 0.");
        }
        else
        {
            printf("%f / %f = %f", num1,num2,num1/num2);
        }
        break;
    default:
        printf("Invalid operator!");
        break;
    }

    return 0;
}