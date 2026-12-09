#include <stdio.h>

int main()
{
    int n;

    printf("Enter a number: ");
    scanf("%d", &n);
   if (n >= -9 && n <= 9)
{
    printf("Single digit");
}
else
{
    printf("Not a single digit");
}

output:
Enter a number: 88
Not a single digit
