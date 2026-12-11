#include <stdio.h>

int main()
{
    int n, digit, sum = 0;

    printf("Enter an integer: ");
    scanf("%d", &n);

    while(n != 0)
    {
        digit = n % 10;

        if(digit % 2 != 0)
        {
            sum = sum + digit * digit;
        }

        n = n / 10;
    }

    printf("Sum of squares of odd digits = %d", sum);

    return 0;
}