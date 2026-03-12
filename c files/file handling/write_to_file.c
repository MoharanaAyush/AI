#include <stdio.h>

int main()
{
    FILE *fp;
    char data[100];

    // Open file in write mode
    fp = fopen("output.txt", "w");

    if (fp == NULL)
    {
        printf("Error opening file!\n");
        return 1;
    }

    printf("Enter text to write to file: ");
    fgets(data, sizeof(data), stdin); // Read input with spaces

    // Write to file
    fprintf(fp, "%s", data);

    fclose(fp); // Close the file

    printf("Data written to output.txt successfully.\n");

    return 0;
}