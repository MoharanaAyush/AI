#include <stdio.h>

// Function to check prime using call by reference
void checkPrime(int num, int *isPrime)
{
    *isPrime = 1; // Assume prime

    if (num <= 1)
    {
        *isPrime = 0;
        return;
    }

    for (int i = 2; i <= num / 2; i++)
    {
        if (num % i == 0)
        {
            *isPrime = 0; // Not prime
            break;
        }
    }
}

int main()
{
    int n, result;

    printf("Enter a number: ");
    scanf("%d", &n);

    checkPrime(n, &result); // Pass result by reference

    if (result)
        printf("%d is a prime number.\n", n);
    else
        printf("%d is not a prime number.\n", n);

    return 0;
}