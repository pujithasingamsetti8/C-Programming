#include <stdio.h>

int main()
{
    int n, rem, rev = 0;

    printf("Enter a number: ");
    scanf("%d", &n);

    if (n < 0)
        n = -n;

    do
    {
        rem = n % 10;
        rev = rev * 10 + rem;
        n = n / 10;
    }
    while (n > 0);

    printf("Reverse = %d", rev);

    return 0;
}

output:
Enter a program: 1234
Reverse = 4321
