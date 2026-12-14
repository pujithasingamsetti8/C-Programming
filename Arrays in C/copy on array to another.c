#include <stdio.h>

int main()
{
    int a[5], b[5], i;

    printf("Enter 5 elements: ");

    for (i = 0; i < 5; i++)
    {
        scanf("%d", &a[i]);
    }

    for (i = 0; i < 5; i++)
    {
        b[i] = a[i];
    }

    printf("Copied array: ");

    for (i = 0; i < 5; i++)
    {
        printf("%d ", b[i]);
    }

    return 0;
}

output:
Enter 5 elements:
10
20
30
40
50
Copied array:
10
20
30
40
50
