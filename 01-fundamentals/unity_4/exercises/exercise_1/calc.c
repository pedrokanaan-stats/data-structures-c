// Implementation

#include <stdio.h>
#include "calc.h"

float sum(float a, float b)
{
    return a + b;
}

float sub(float a, float b)
{
    return a - b;
}

float multiply(float a, float b)
{
    return a * b;
}

float division(float a, float b)
{
    if (b != 0)
    {
        return a / b;
    }
    else
    {
        printf("Error!\n");
        return 0;
    }
}
