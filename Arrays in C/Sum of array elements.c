#include <stdio.h>

int main()
{
    int a[5], i, sum = 0;

    printf("Enter 5 elements: ");

    for (i = 0; i < 5; i++)
    {
        scanf("%d", &a[i]);
    }

    for (i = 0; i < 5; i++)
    {
        sum = sum + a[i];
    }

    printf("Sum = %d", sum);

    return 0;
}

output:
Enter 5 elements:
1
2
3
4
5
Sum = 15
