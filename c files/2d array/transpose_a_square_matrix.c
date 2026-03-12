#include <stdio.h>

int main()
{
    int a[10][10], trans[10][10];
    int n;

    printf("Enter size of square matrix (n by n): ");
    scanf("%d", &n);

    printf("Enter elements of the %d by %d matrix:\n", n, n);
    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++)
            scanf("%d", &a[i][j]);

    // Transpose logic
    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++)
            trans[j][i] = a[i][j];

    // Display original matrix
    printf("\nOriginal Matrix:\n");
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
            printf("%d ", a[i][j]);
        printf("\n");
    }

    // Display transposed matrix
    printf("\nTransposed Matrix:\n");
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
            printf("%d ", trans[i][j]);
        printf("\n");
    }

    return 0;
}