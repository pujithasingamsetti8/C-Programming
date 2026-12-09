
#include <stdio.h>

int main()
{
    int a, b;

    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);

    if (a > b)
    {
        printf("%d is greatest", a);
    }
    else
    {
        printf("%d is greatest", b);
    }

    return 0;
}

output:
Enter two numbers: 10 20
20 is greatest 
