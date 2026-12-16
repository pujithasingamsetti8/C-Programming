
#include <stdio.h>

int main()
{
    int n, i, j, found = 0;

    printf("Enter array size: ");
    scanf("%d", &n);

    int a[n];

    printf("Enter elements: ");
    for(i = 0; i < n; i++)
        scanf("%d", &a[i]);

    printf("Duplicate elements: ");

    for(i = 0; i < n; i++)
    {
        int duplicate = 0;

        for(j = 0; j < i; j++)
        {
            if(a[i] == a[j])
            {
                duplicate = 1;
                break;
            }
        }

        if(duplicate == 0)
        {
            for(j = i + 1; j < n; j++)
            {
                if(a[i] == a[j])
                {
                    printf("%d ", a[i]);
                    found = 1;
                    break;
                }
            }
        }
    }

    if(!found)
        printf("No duplicates found");

    return 0;
}

output:
Enter array size: 4
Enter elements:
10
20
30
40
No duplicates found
