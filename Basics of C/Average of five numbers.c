
#include <stdio.h>

int main()
{
    int a, b, c, d, e;
    float average;

    printf("Enter five numbers: ");
    scanf("%d %d %d %d %d", &a, &b, &c, &d, &e);

    average = (a + b + c + d + e) / 5.0;

    printf("Average = %.2f", average);

    return 0;
}

output:
Enter five numbers: 1 2 3 4 5
Average = 3.0
