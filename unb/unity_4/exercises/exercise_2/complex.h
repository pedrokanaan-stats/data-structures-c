// Interface

#ifndef COMPLEX_H
#define COMPLEX_H

typedef struct
{
    double real;
    double imag;
} complex;


complex getXComplex();

complex getYComplex();

void options(complex x, complex y);

void printComplex(complex x, complex y);

void moduleComplex(complex x, complex y);

void sumComplex(complex x, complex y);

void conjugateComplex(complex x, complex y);

#endif
