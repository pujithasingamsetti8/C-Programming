
#include <stdio.h>

int main()
{
    int n;

    printf("Enter a number: ");
    scanf("%d", &n);

    if (n >= 10 && n <= 99)
    {
        if (n % 2 == 0)
        {
            printf("Two digit even number");
        }
        else
        {
            printf("Two digit odd number");
        }
    }
    else
    {
        printf("Not a two digit number");
    }

    return 0;
}

output:
Enter a number: 22
Two digit even number
