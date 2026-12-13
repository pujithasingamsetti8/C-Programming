#include <stdio.h>

int main()
{
    int n, i = 1;
    unsigned long long fact = 1;

    printf("Enter a number: ");
    scanf("%d", &n);

    if (n < 0 || n > 20)
    {
        printf("Invalid Number");
    }
    else if (n == 0)
    {
        printf("Factorial = 1");
    }
    else
    {
        do
        {
            fact = fact * i;
            i++;
        }
        while (i <= n);

        printf("Factorial = %llu", fact);
    }

    return 0;
}

output:
Enter a number: 4
Factorial = 24
