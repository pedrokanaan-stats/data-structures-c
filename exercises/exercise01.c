#include <stdio.h>

int main()
{
    // Calculo de área e perímetro de circunferência

    float raio, perimetro;
    double area, pi = 3.141559;

    printf("Raio: "); scanf("%f", &raio);

    area = pi * raio * raio;
    perimetro = 2 * pi * raio;

    printf("Perimetro = %f\n", perimetro);
    printf("Area = %f\n", area);

    return 0;
}