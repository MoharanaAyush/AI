#include <stdio.h>

int main()
{
    int a[10][10], rows, cols, choice;

    printf("Enter number of rows and columns: ");
    scanf("%d %d", &rows, &cols);

    printf("Enter elements of the %d×%d array:\n", rows, cols);
    for (int i = 0; i < rows; i++)
        for (int j = 0; j < cols; j++)
            scanf("%d", &a[i][j]);

    printf("\nChoose display order:\n");
    printf("1. Row-Major Order\n");
    printf("2. Column-Major Order\n");
    printf("Enter your choice: ");
    scanf("%d", &choice);

    switch (choice)
    {
    case 1:
        printf("\nRow-Major Order:\n");
        for (int i = 0; i < rows; i++)
            for (int j = 0; j < cols; j++)
                printf("%d ", a[i][j]);
        break;

    case 2:
        printf("\nColumn-Major Order:\n");
        for (int j = 0; j < cols; j++)
            for (int i = 0; i < rows; i++)
                printf("%d ", a[i][j]);
        break;

    default:
        printf("Invalid choice.\n");
    }

    return 0;
}