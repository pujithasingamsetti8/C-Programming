#include <stdio.h>

int main()
{
    int n, i = 1, count = 0;

    printf("Enter a number: ");
    scanf("%d", &n);

    if (n < 2)
    {
        printf("Not a Prime Number");
    }
    else
    {
        do
        {
            if (n % i == 0)
            {
                count++;
            }

            i++;
        }
        while (i <= n);

        if (count == 2)
            printf("Prime Number");
        else
            printf("Not a Prime Number");
    }

    return 0;
}

output:
Enter a number: 23
Prime Number
