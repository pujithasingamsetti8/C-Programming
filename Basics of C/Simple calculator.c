#include <stdio.h>

int main()
{
    int a, b;
    char op;

    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);

    printf("Enter operator (+, -, *, /): ");
    scanf(" %c", &op);

    switch (op)
    {
        case '+':
            printf("Sum = %d", a + b);
            break;

        case '-':
            printf("Difference = %d", a - b);
            break;

        case '*':
            printf("Product = %d", a * b);
            break;

        case '/':
            if (b != 0)
                printf("Division = %d", a / b);
            else
                printf("Cannot divide by zero");
            break;

        default:
            printf("Invalid Operator");
    }

    return 0;
}

output:
Enter two numbers: 10 20
Enter operator:+
Sum = 30
