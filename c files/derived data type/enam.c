#include <stdio.h>

// Define an enum for days of the week
enum Day
{
    Sunday,
    Monday,
    Tuesday,
    Wednesday,
    Thursday,
    Friday,
    Saturday
};

int main()
{
    enum Day today;

    today = Wednesday;

    printf("Day number: %d\n", today); // Output will be 3

    return 0;
}