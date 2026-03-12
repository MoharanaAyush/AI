#include <stdio.h>

int main() {
    int a[10][10], rows, cols;
    int even = 0, odd = 0;

    printf("Enter number of rows and columns: ");
    scanf("%d %d", &rows, &cols);

    printf("Enter elements of the %d by %d array:\n", rows, cols);
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            scanf("%d", &a[i][j]);
            if (a[i][j] % 2 == 0)
                even++;
            else
                odd++;
        }
    }

    printf("\nTotal Even Numbers: %d\n", even);
    printf("Total Odd Numbers : %d\n", odd);

    return 0;
}