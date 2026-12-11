#include <stdio.h>

int main()
{
    float sum, alex, bob;
    float *p1, *p2;

    p1 = &alex;
    p2 = &bob;

    printf("Enter sum of their ages: ");
    scanf("%f", &sum);

    *p2 = (sum - 5) / 2;
    *p1 = *p2 + 5;

    printf("Alex's age = %.1f\n", *p1);
    printf("Bob's age = %.1f\n", *p2);

    return 0;
}