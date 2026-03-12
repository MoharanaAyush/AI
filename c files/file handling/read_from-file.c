#include <stdio.h>

int main()
{
    FILE *fp;
    char data[100];

    // Open file in read mode
    fp = fopen("output.txt", "r");

    if (fp == NULL)
    {
        printf("Error opening file!\n");
        return 1;
    }

    // Read and display content line by line
    while (fgets(data, sizeof(data), fp) != NULL)
    {
        printf("%s", data);
    }

    fclose(fp); // Close the file

    return 0;
}