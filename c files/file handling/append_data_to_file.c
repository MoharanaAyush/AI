#include <stdio.h>

int main()
{
    FILE *fp;
    char data[100];

    // Open file in append mode
    fp = fopen("output.txt", "a");

    if (fp == NULL)
    {
        printf("Error opening file!\n");
        return 1;
    }

    printf("Enter text to append: ");
    fgets(data, sizeof(data), stdin); // Read input with spaces

    // Append to file
    fprintf(fp, "%s", data);

    fclose(fp); // Close the file

    printf("Data appended to output.txt successfully.\n");

    return 0;
}