#include <stdio.h>

// Function to calculate power using call by reference
void power(int base, int exponent, int *result)
{
    *result = 1;
    for (int i = 1; i <= exponent; i++)
    {
        *result *= base;
    }
}

int main()
{
    int base, exponent, result;

    printf("Enter base and exponent: ");
    scanf("%d %d", &base, &exponent);

    power(base, exponent, &result); // Pass result by reference

    printf("%d^%d = %d\n", base, exponent, result);

    return 0;
}