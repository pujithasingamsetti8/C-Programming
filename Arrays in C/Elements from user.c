#include <stdio.h>

int main()
{
    int a[5], i;

    printf("Enter 5 numbers:\n");

    for (i = 0; i < 5; i++)
    {
        scanf("%d", &a[i]);
    }

    printf("Array elements are:\n");

    for (i = 0; i < 5; i++)
    {
        printf("%d\n", a[i]);
    }

    return 0;
}

output:
Enter 5 numbers:
10
20
30
40
50
Array elements are:
10
20
30
40
50
