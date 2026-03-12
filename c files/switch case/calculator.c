#include <stdio.h>

int main() {
    int a, b, choice;
    float result;

    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);

    printf("\nChoose operation:\n");
    printf("1. Addition\n2. Subtraction\n3. Multiplication\n4. Division\n");
    scanf("%d", &choice);

    switch (choice) {
        case 1: result = a + b; break;
        case 2: result = a - b; break;
        case 3: result = a * b; break;
        case 4: result = (float)a / b; break;
        default: printf("Invalid choice\n"); return 1;
    }

    printf("Result = %.2f\n", result);
    return 0;
}