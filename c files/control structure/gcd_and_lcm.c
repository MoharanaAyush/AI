#include <stdio.h>

int main()
{
    int a, b, gcd, lcm;

    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);

    // Find GCD using Euclidean algorithm
    int x = a, y = b;
    while (y != 0)
    {
        int temp = y;
        y = x % y;
        x = temp;
    }
    gcd = x;

    // Calculate LCM using formula: (a * b) / GCD
    lcm = (a * b) / gcd;

    printf("GCD: %d\n", gcd);
    printf("LCM: %d\n", lcm);

    return 0;
}