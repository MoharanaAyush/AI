#include <stdio.h>

// Define a union
union Data
{
    int i;
    float f;
    char ch;
};

int main()
{
    union Data d;

    d.i = 10;
    printf("Integer: %d\n", d.i);

    d.f = 3.14;
    printf("Float: %.2f\n", d.f); // Overwrites integer

    d.ch = 'A';
    printf("Character: %c\n", d.ch); // Overwrites float

    return 0;
}