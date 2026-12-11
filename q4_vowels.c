#include <stdio.h>
#include <ctype.h>

int main()
{
    char str[100], result[100];
    int i, j = 0, count = 0;

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);

    for(i = 0; str[i] != '\0'; i++)
    {
        char ch = tolower((unsigned char)str[i]);

        if(ch == 'a' || ch == 'e' ||
           ch == 'i' || ch == 'o' ||
           ch == 'u')
        {
            count++;
        }
        else
        {
            result[j++] = str[i];
        }
    }

    result[j] = '\0';

    printf("Number of vowels = %d\n", count);
    printf("String without vowels = %s", result);

    return 0;
}