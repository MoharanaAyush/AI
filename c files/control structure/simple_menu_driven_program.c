#include <stdio.h>

int main() {
    int choice;
    float a, b;

    do {
        // Display menu
        printf("\n--- Simple Calculator Menu ---\n");
        printf("1. Add\n");
        printf("2. Subtract\n");
        printf("3. Multiply\n");
        printf("4. Divide\n");
        printf("5. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        // Perform operation
        if (choice >= 1 && choice <= 4) {
            printf("Enter two numbers: ");
            scanf("%f %f", &a, &b);
        }

        switch (choice) {
            case 1:
                printf("Result: %.2f\n", a + b);
                break;
            case 2:
                printf("Result: %.2f\n", a - b);
                break;
            case 3:
                printf("Result: %.2f\n", a * b);
                break;
            case 4:
                if (b != 0)
                    printf("Result: %.2f\n", a / b);
                else
                    printf("Error: Division by zero!\n");
                break;
            case 5:
                printf("Exiting program. Goodbye!\n");
                break;
            default:
                printf("Invalid choice. Try again.\n");
        }

    } while (choice != 5);

    return 0;
}