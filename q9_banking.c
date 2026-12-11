#include <stdio.h>

struct Transaction
{
    char type[10];
    double amount;
};

int main()
{
    struct Transaction t[100];
    int n, i;
    double balance, deposits = 0, withdrawals = 0;

    printf("Enter opening balance: ");
    scanf("%lf", &balance);

    printf("Enter number of transactions: ");
    scanf("%d", &n);

    if(n < 0 || n > 100)
    {
        printf("Invalid number of transactions");
        return 1;
    }

    for(i = 0; i < n; i++)
    {
        scanf("%9s %lf", t[i].type, &t[i].amount);

        if(t[i].type[0] == 'D')
        {
            balance += t[i].amount;
            deposits += t[i].amount;

            printf("%.2f", balance);
        }
        else if(t[i].type[0] == 'W')
        {
            if(t[i].amount <= balance)
            {
                balance -= t[i].amount;
                withdrawals += t[i].amount;

                printf("%.2f", balance);
            }
            else
            {
                printf("Declined");
            }
        }

        if(i != n - 1)
            printf(" ");
    }

    printf("\n%.2f %.2f %.2f\n",
           balance, deposits, withdrawals);

    return 0;
}