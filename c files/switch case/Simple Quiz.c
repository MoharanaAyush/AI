#include <stdio.h>

int main()
{
    char answer;
    printf("What is the capital of India?\n");
    printf("a) Mumbai\nb) Delhi\nc) Kolkata\nd) Chennai\n");
    printf("Enter your answer (a/b/c/d): ");
    scanf(" %c", &answer);

    switch (answer)
    {
    case 'a':
    case 'c':
    case 'd':
        printf("Incorrect!\n");
        break;
    case 'b':
        printf("Correct!\n");
        break;
    default:
        printf("Invalid option\n");
    }

    return 0;
}