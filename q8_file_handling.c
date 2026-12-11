#include <stdio.h>

int main()
{
    FILE *fp;
    int n, num, i;
    long long product = 1;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    if(n <= 0)
    {
        printf("Invalid number of elements");
        return 1;
    }

    fp = fopen("sequence.txt", "w");

    if(fp == NULL)
    {
        printf("File cannot be opened");
        return 1;
    }

    printf("Enter %d integers:\n", n);

    for(i = 0; i < n; i++)
    {
        scanf("%d", &num);
        fprintf(fp, "%d ", num);
    }

    fclose(fp);

    fp = fopen("sequence.txt", "r");

    if(fp == NULL)
    {
        printf("File cannot be opened");
        return 1;
    }

    while(fscanf(fp, "%d", &num) == 1)
    {
        product = product * num;
    }

    fclose(fp);

    printf("Product = %lld", product);

    return 0;
}