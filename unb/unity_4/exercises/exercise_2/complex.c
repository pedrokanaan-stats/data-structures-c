// Implementation

#include <stdio.h>
#include <math.h>
#include "complex.h"


complex getXComplex()
{
    complex x;

    printf("Complex number Zx:\n");
    
    printf("Real: ");
    scanf("%lf", &x.real);

    printf("Imaginary: ");
    scanf("%lf", &x.imag);

    return x;
}


complex getYComplex()
{
    complex y;

    printf("Complex number Zy:\n");
    
    printf("Real: ");
    scanf("%lf", &y.real);

    printf("Imaginary: ");
    scanf("%lf", &y.imag);

    return y;
}


void options(complex x, complex y)
{
    int flag = 0;
    int option;

    while (flag == 0)
    {
        printf("COMPLEX OPERATIONS\n"
                "[1]: Print\n"
                "[2]: Module\n"
                "[3]: Sum\n"
                "[4]: Conjugate\n"
                "[5]: Exit\n");

        scanf("%d", &option);
        
        switch (option)
        {
            case 1:
                printComplex(x, y);
                break;
            case 2:
                moduleComplex(x, y);
                break;
            case 3:
                sumComplex(x, y);
                break;
            case 4:
                conjugateComplex(x, y);
                break;
            case 5:
                flag = 1;
                break;
            default:
                printf("Invalid option.");
                break;
        }
    }
}


void printComplex(complex x, complex y)
{
    if (x.imag < 0)
    {
        printf("Zx = %.2f %.2fi\n", x.real, x.imag);
    }
    else
    {
        printf("Zx = %.2f + %.2fi\n", x.real, x.imag);
    }
    
    if (y.imag < 0)
    {
        printf("Zy = %.2f %.2fi\n", y.real, y.imag);
    }
    else
    {
        printf("Zy = %.2f + %.2fi\n", y.real, y.imag);
    }
}


void moduleComplex(complex x, complex y)
{
    double module_x, module_y;

    module_x = sqrt(pow(x.real, 2) + pow(x.imag, 2));
    module_y = sqrt(pow(y.real, 2) + pow(y.imag, 2));

    printf("|Zx| = %.2f\n", module_x);
    printf("|Zy| = %.2f\n", module_y);
}


void sumComplex(complex x, complex y)
{
    complex xy;
    
    xy.real = x.real + y.real;
    xy.imag = x.imag + y.imag;

    if (xy.imag < 0)
    {
        printf("Zxy = %.2f %.2fi\n", xy.real, xy.imag);
    }
    else
    {
        printf("Zxy = %.2f + %.2fi\n", xy.real, xy.imag);
    }
}


void conjugateComplex(complex x, complex y)
{
    complex conjugate_x, conjugate_y;

    conjugate_x.imag = (-1) * x.imag;
    conjugate_y.imag = (-1) * y.imag;

    if (conjugate_x.imag < 0)
    {
        printf("Zx = %.2f %.2fi\n", x.real, conjugate_x.imag);
    }
    else
    {
        printf("Zx = %.2f + %.2fi\n", x.real, conjugate_x.imag);
    }
    
    if (conjugate_y.imag < 0)
    {
        printf("Zy = %.2f %.2fi\n", y.real, conjugate_y.imag);
    }
    else
    {
        printf("Zy = %.2f + %.2fi\n", y.real, conjugate_y.imag);
    }
}
