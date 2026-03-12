#include <stdio.h>

// Recursive function to find nth Fibonacci number
int fibonacci(int n)
{
    if (n == 0)
        return 0; // Base case
    else if (n == 1)
        return 1; // Base case
    else
        return fibonacci(n - 1) + fibonacci(n - 2); // Recursive step
}

int main()
{
    int terms;

    printf("Enter number of terms: ");
    scanf("%d", &terms);

    printf("Fibonacci Series: ");
    for (int i = 0; i < terms; i++)
    {
        printf("%d ", fibonacci(i));
    }

    return 0;
}