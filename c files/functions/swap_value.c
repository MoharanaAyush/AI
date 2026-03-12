#include <stdio.h>

// Function to swap two values
void swap(int *x, int *y)
{
    int temp = *x;
    *x = *y;
    *y = temp;
}

int main()
{
    int a, b;

    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);

    printf("Before swapping: a = %d, b = %d\n", a, b);

    swap(&a, &b); // Pass addresses to swap

    printf("After swapping: a = %d, b = %d\n", a, b);

    return 0;
}