#include <stdio.h>
#include <stdlib.h>

struct Complex
{
    float real;
    float imag;
};

int main()
{
    struct Complex *a, *b;

    a = malloc(sizeof(struct Complex));
    b = malloc(sizeof(struct Complex));

    if(a == NULL || b == NULL)
    {
        printf("Memory allocation failed");
        free(a);
        free(b);
        return 1;
    }

    printf("Enter real and imaginary parts of first number: ");
    scanf("%f %f", &a->real, &a->imag);

    printf("Enter real and imaginary parts of second number: ");
    scanf("%f %f", &b->real, &b->imag);

    printf("\nAddition = %.2f + %.2fi",
           a->real + b->real,
           a->imag + b->imag);

    printf("\nSubtraction = %.2f + %.2fi",
           a->real - b->real,
           a->imag - b->imag);

    printf("\nMultiplication = %.2f + %.2fi",
           a->real*b->real - a->imag*b->imag,
           a->real*b->imag + a->imag*b->real);

    float denominator = b->real*b->real + b->imag*b->imag;

    if(denominator != 0)
    {
        printf("\nDivision = %.2f + %.2fi",
          (a->real*b->real + a->imag*b->imag)/denominator,
          (a->imag*b->real - a->real*b->imag)/denominator);
    }
    else
    {
        printf("\nDivision not possible");
    }

    free(a);
    free(b);

    return 0;
}