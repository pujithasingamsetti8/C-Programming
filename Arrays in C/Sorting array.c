
#include <stdio.h>

int main()
{
    int n, i, j, temp;

    printf("Enter array size: ");
    scanf("%d", &n);

    int a[n];

    printf("Enter elements: ");
    for(i = 0; i < n; i++)
        scanf("%d", &a[i]);

    for(i = 0; i < n - 1; i++)
    {
        for(j = 0; j < n - i - 1; j++)
        {
            if(a[j] > a[j + 1])
            {
                temp = a[j];
                a[j] = a[j + 1];
                a[j + 1] = temp;
            }
        }
    }

    printf("Ascending order: ");

    for(i = 0; i < n; i++)
        printf("%d ", a[i]);

    return 0;
}

output:
Enter array size: 4
Enter elements: 10 20 30 40
Ascending order: 10 20 30 40
