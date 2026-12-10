#include <stdio.h>

int main()
{
    int i;

    for (i = 1; i <= 25; i++)
    {
        if (i % 5 == 0)
        {
            printf("%d\n", i);
        }
    }

    return 0;
}

output:
5
10
15
20
25
