#include <stdio.h>

int main()
{
    int a[5], i, key, found = 0;

    printf("Enter 5 elements: ");

    for (i = 0; i < 5; i++)
    {
        scanf("%d", &a[i]);
    }

    printf("Enter search element: ");
    scanf("%d", &key);

    for (i = 0; i < 5; i++)
    {
        if (a[i] == key)
        {
            found = 1;
            break;
        }
    }

    if (found == 1)
        printf("Element Found");
    else
        printf("Element Not Found");

    return 0;
}

output:
Enter 5 elements: 
10
20
30
40
50
Enter search element: 30
Element Found
