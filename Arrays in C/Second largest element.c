
#include <stdio.h>
#include <limits.h>

int main()
{
    int n, i;
    int largest = INT_MIN, second = INT_MIN;
    int found = 0;

    printf("Enter array size: ");
    scanf("%d", &n);

    if(n < 2)
    {
        printf("At least 2 elements required");
        return 0;
    }

    int a[n];

    printf("Enter elements: ");
    for(i = 0; i < n; i++)
        scanf("%d", &a[i]);

    for(i = 0; i < n; i++)
    {
        if(a[i] > largest)
        {
            second = largest;
            largest = a[i];
        }
        else if(a[i] < largest && a[i] > second)
        {
            second = a[i];
        }
    }

    for(i = 0; i < n; i++)
    {
        if(a[i] < largest)
            found = 1;
    }

    if(found)
        printf("Second largest = %d", second);
    else
        printf("No second largest element");

    return 0;
}
