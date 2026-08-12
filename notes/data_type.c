//Variavel: Posição/espaço na memória que armazena um valor de determinado tipo

#include <stdio.h>

int main()
{
    /*int num = 3;
    int num2;
    printf("O primeiro valor é %d e o valor seguinte é %d\n", num, num + 1);
    printf("Digite um número: ");
    scanf("%d", &num2);
    printf("O número digitado foi o %d\n", num2);*/

    int num1, num2, num3 = num1 + num2;

    printf("Digite dois números: ");
    scanf("%d%d", &num1, &num2);
    num3 = num1 + num2;
    printf("%d + %d = %d\n", num1,num2,num3);
    return 0;
}