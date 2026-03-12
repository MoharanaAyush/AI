#include <stdio.h>

int main() {
    int a[10][10], rows, cols;
    int max, min;

    printf("Enter number of rows and columns: ");
    scanf("%d %d", &rows, &cols);

    printf("Enter elements of the %d×%d matrix:\n", rows, cols);
    for (int i = 0; i < rows; i++)
        for (int j = 0; j < cols; j++)
            scanf("%d", &a[i][j]);

    // Initialize max and min with first element
    max = min = a[0][0];

    // Find max and min
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            if (a[i][j] > max)
                max = a[i][j];
            if (a[i][j] < min)
                min = a[i][j];
        }
    }

    printf("\nLargest element = %d\n", max);
    printf("Smallest element = %d\n", min);

    return 0;
}