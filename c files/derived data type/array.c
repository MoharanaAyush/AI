#include <stdio.h>

int main() {
    int numbers[5] = {10, 20, 30, 40, 50};  // Declare and initialize array

    printf("Array elements:\n");
    for (int i = 0; i < 5; i++) {
        printf("%d\n", numbers[i]);  // Print each element
    }

    return 0;
}