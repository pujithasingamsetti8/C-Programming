#include <stdio.h>

int main()
{
    int i = 1, n;
    int even = 0, odd = 0;

    printf("Enter limit: ");
    scanf("%d", &n);

    while(i <= n)
    {
        if(i % 2 == 0)
        {
            even++;
        }
        else
        {
            odd++;
        }

        i++;
    }

    printf("Even count = %d\n", even);
    printf("Odd count = %d", odd);

    return 0;
}

ouput:
Enter limit: 10
Even count = 5
