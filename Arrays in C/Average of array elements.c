#include <stdio.h>

int main()
{
    int a[5], i, sum = 0;
    float avg;

    printf("Enter 5 elements: ");

    for (i = 0; i < 5; i++)
    {
        scanf("%d", &a[i]);
    }

    for (i = 0; i < 5; i++)
    {
        sum = sum + a[i];
    }

    avg = sum / 5.0;

    printf("Average = %.2f", avg);

    return 0;
}

output:
Enter 5 elements:
1
2
3
4
5
Average = 3.0
