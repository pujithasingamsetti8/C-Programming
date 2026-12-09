
#include <stdio.h>

int main()
{
    int marks;

    printf("Enter marks: ");
    scanf("%d", &marks);

    if (marks >= 35 && marks <= 100)
    {
        if (marks >= 90)
        {
            printf("A Grade");
        }
        else if (marks >= 75)
        {
            printf("B Grade");
        }
        else if (marks >= 60)
        {
            printf("C Grade");
        }
        else
        {
            printf("Pass");
        }
    }
    else if (marks >= 0 && marks < 35)
    {
        printf("Fail");
    }
    else
    {
        printf("Invalid marks");
    }

    return 0;
}

output:
Enter marks:99
A Grade
