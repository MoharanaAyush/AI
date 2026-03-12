#include <stdio.h>

int main()
{
    FILE *fp;
    char ch;
    int charCount = 0, wordCount = 0;
    int inWord = 0;

    fp = fopen("output.txt", "r");

    if (fp == NULL)
    {
        printf("Error opening file!\n");
        return 1;
    }

    while ((ch = fgetc(fp)) != EOF)
    {
        charCount++;

        // Check for word boundaries
        if (ch == ' ' || ch == '\n' || ch == '\t')
        {
            inWord = 0;
        }
        else if (inWord == 0)
        {
            inWord = 1;
            wordCount++;
        }
    }

    fclose(fp);

    printf("Total characters: %d\n", charCount);
    printf("Total words: %d\n", wordCount);

    return 0;
}