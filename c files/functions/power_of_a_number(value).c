#include <stdio.h>

// Function to calculate power using call by value
int power(int base, int exponent)
{
    int result = 1;

    for (int i = 1; i <= exponent; i++)
    {
        result *= base;
    }

    return result;
}

int main()
{
    int base, exponent;

    printf("Enter base and exponent: ");
    scanf("%d %d", &base, &exponent);

    int result = power(base, exponent); // Call by value
    printf("%d^%d = %d\n", base, exponent, result);

    return 0;
}