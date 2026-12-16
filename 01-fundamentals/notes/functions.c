#include <stdio.h>

// [tipo de retorno da função] [nome da função] (1º parâmetro, 2º parâmetro, …)
//  {
//     //código
//  }

int quadratic(int x)
{
    return x * x;
}

int main()
{
    int value, quadratic_value;

    printf("Value: ");
    scanf("%d", &value);

    quadratic_value = quadratic(value);

    printf("%d^2 = %d\n", value, quadratic_value);

    return 0;
}