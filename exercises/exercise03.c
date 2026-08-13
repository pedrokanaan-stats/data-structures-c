#include <stdio.h>

int main()
{
    float segundos, minutos, horas;

    printf("Segundos: ");
    scanf("%f", &segundos);

    minutos = segundos / 60;
    horas = segundos / 3600;

    printf("%.2f segundos = %.2f minutos = %.2f horas", segundos, minutos, horas);


    return 0;
}