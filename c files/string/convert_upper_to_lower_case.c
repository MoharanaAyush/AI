#include <stdio.h>

int main()
{
    char str[100];

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin); // Reads string with spaces

    for (int i = 0; str[i] != '\0'; i++)
    {
        // Convert uppercase to lowercase
        if (str[i] >= 'A' && str[i] <= 'Z')
        {
            str[i] = str[i] + ('a' - 'A');
        }
        // Convert lowercase to uppercase
        else if (str[i] >= 'a' && str[i] <= 'z')
        {
            str[i] = str[i] - ('a' - 'A');
        }
    }

    printf("Converted string: %s\n", str);

    return 0;
}