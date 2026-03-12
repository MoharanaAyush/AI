#include <stdio.h>

int main()
{
    int n, choice, result = 1;

    printf("Enter a number: ");
    scanf("%d", &n);

    printf("Choose operation:\n1. Factorial\n2. Sum of first N numbers\n");
    scanf("%d", &choice);

    switch (choice)
    {
    case 1:
        for (int i = 1; i <= n; i++)
            result *= i;
        printf("Factorial = %d\n", result);
        break;

    case 2:
        result = 0;
        for (int i = 1; i <= n; i++)
            result += i;
        printf("Sum = %d\n", result);
        break;

    default:
        printf("Invalid choice\n");
    }

    return 0;
}