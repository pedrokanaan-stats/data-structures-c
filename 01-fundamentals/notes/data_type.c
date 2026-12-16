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

    /*int num1, num2, num3 = num1 + num2;

    printf("Digite dois números: ");
    scanf("%d%d", &num1, &num2);
    num3 = num1 + num2;
    printf("%d + %d = %d\n", num1,num2,num3);*/

    //printf("%d\n%d\n%d\n%d\n",sizeof(int), sizeof(char), sizeof(float), sizeof(double));

    //short int usa sempre sizeof(int) = 2
    //long int usa sempre sizeof(long) = 4

    short int idade; //%hd
    int montante;
    long int conta; //%ld

    /*printf("Idade: "); scanf("%hd", &idade);
    printf("Montante: "); scanf("%d", &montante);
    printf("Conta: "); scanf("%ld", &conta);
    printf("Uma pessoa de %d anos depositou %d reais na conta %d", idade, montante, conta);*/

    double pi = 3.1415;
    float raio;


    char ch1 = 'a', ch2 = 'B', ch3 = '98'; //%c
    //printf("%cello, %cor%cd!", 'H', 'W', 'l');

    return 0;
}