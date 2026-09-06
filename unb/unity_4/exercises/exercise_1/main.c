// Client

#include <stdio.h>
#include "calc.h"

int main()
{
    float value_1;
    float value_2;

    printf("First value: ");
    scanf("%f", &value_1);

    printf("Second value: ");
    scanf("%f", &value_2);

    printf("%f + %f = %f\n", value_1, value_2, sum(value_1, value_2));
    printf("%f - %f = %f\n", value_1, value_2, sub(value_1, value_2));
    printf("%f x %f = %f\n", value_1, value_2, multiply(value_1, value_2));
    printf("%f / %f = %f\n", value_1, value_2, division(value_1, value_2));
    
    return 0;
}   
