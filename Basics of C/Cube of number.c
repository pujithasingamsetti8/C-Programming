
#include <stdio.h>

int main()
{
    int n, cube;

    printf("Enter a number: ");
    scanf("%d", &n);

    cube = n * n * n;

    printf("Cube = %d", cube);

    return 0;
}

output:
Enter a number: 3
Cube = 27
