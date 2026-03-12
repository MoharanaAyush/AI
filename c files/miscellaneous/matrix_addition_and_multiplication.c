#include <stdio.h>

int main()
{
    int a[10][10], b[10][10], result[10][10];
    int r, c, choice;

    printf("Enter number of rows and columns: ");
    scanf("%d %d", &r, &c);

    printf("Enter elements of Matrix A:\n");
    for (int i = 0; i < r; i++)
        for (int j = 0; j < c; j++)
            scanf("%d", &a[i][j]);

    printf("Enter elements of Matrix B:\n");
    for (int i = 0; i < r; i++)
        for (int j = 0; j < c; j++)
            scanf("%d", &b[i][j]);

    printf("\nChoose operation:\n");
    printf("1. Addition\n");
    printf("2. Multiplication\n");
    printf("Enter your choice: ");
    scanf("%d", &choice);

    switch (choice)
    {
    case 1:
        printf("\nResult of Matrix Addition:\n");
        for (int i = 0; i < r; i++)
        {
            for (int j = 0; j < c; j++)
            {
                result[i][j] = a[i][j] + b[i][j];
                printf("%d ", result[i][j]);
            }
            printf("\n");
        }
        break;

    case 2:
        // For multiplication, columns of A must match rows of B
        if (r != c)
        {
            printf("Multiplication requires square matrices (r == c).\n");
            break;
        }

        printf("\nResult of Matrix Multiplication:\n");
        for (int i = 0; i < r; i++)
        {
            for (int j = 0; j < c; j++)
            {
                result[i][j] = 0;
                for (int k = 0; k < c; k++)
                {
                    result[i][j] += a[i][k] * b[k][j];
                }
                printf("%d ", result[i][j]);
            }
            printf("\n");
        }
        break;

    default:
        printf("Invalid choice.\n");
    }

    return 0;
}