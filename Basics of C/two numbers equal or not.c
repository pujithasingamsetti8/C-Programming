#include <stdio.h>

int main()
{
    int a, b;

    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);
    if (a == b)
    {
       printf("Equal");
    }
    else
    {
      printf("Not equal");
    }
     return 0;
}

output:
Enter two numbers: 10 20
Not Equal
