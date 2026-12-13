#include <stdio.h>

int main()
{
    int n, original, rem, rev = 0;

    printf("Enter a number: ");
    scanf("%d", &n);

    if (n < 0)
    {
        printf("Not a Palindrome");
    }
    else
    {
        original = n;

        do
        {
            rem = n % 10;
            rev = rev * 10 + rem;
            n = n / 10;
        }
        while (n > 0);

        if (original == rev)
            printf("Palindrome Number");
        else
            printf("Not a Palindrome");
    }

    return 0;
}

output:
Enter a number: 121
Palindrome Number
