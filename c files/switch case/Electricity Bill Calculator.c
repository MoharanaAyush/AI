#include <stdio.h>

int main()
{
    int units;
    int category;
    float rate, bill;

    printf("Enter units consumed: ");
    scanf("%d", &units);

    printf("Choose category:\n1. Domestic\n2. Commercial\n3. Industrial\n");
    scanf("%d", &category);

    switch (category)
    {
    case 1:
        rate = 3.5;
        break;
    case 2:
        rate = 7.0;
        break;
    case 3:
        rate = 10.0;
        break;
    default:
        printf("Invalid category\n");
        return 1;
    }

    bill = units * rate;
    printf("Total bill = ₹%.2f\n", bill);

    return 0;
}