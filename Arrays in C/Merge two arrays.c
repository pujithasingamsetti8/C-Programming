
#include <stdio.h>

int main()
{
    int n1, n2, i;

    printf("Enter first array size: ");
    scanf("%d", &n1);

    int a[n1];

    printf("Enter first array elements: ");
    for(i = 0; i < n1; i++)
        scanf("%d", &a[i]);

    printf("Enter second array size: ");
    scanf("%d", &n2);

    int b[n2];
    int c[n1 + n2];

    printf("Enter second array elements: ");
    for(i = 0; i < n2; i++)
        scanf("%d", &b[i]);

    for(i = 0; i < n1; i++)
        c[i] = a[i];

    for(i = 0; i < n2; i++)
        c[n1 + i] = b[i];

    printf("Merged array: ");

    for(i = 0; i < n1 + n2; i++)
        printf("%d ", c[i]);

    return 0;
}

output:
Enter first array size: 4
Enter first array elements: 10 20 30 40
Enter second array size: 4
Enter second array elements: 40 20 10 30
Merged array: 50 40 40 70
