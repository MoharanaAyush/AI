#include <stdio.h>

union Data
{
    int i;
    float f;
    char str[20];
};

int main()
{
    union Data data;

    // Assign integer
    data.i = 10;
    printf("After assigning int:\n");
    printf("i = %d\n", data.i);

    // Assign float
    data.f = 3.14;
    printf("\nAfter assigning float:\n");
    printf("f = %.2f\n", data.f);
    printf("i (corrupted) = %d\n", data.i); // Overwritten

    // Assign string
    sprintf(data.str, "Hello");
    printf("\nAfter assigning string:\n");
    printf("str = %s\n", data.str);
    printf("f (corrupted) = %.2f\n", data.f); // Overwritten

    return 0;
}