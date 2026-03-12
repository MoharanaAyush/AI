#include <stdio.h>

// Define a structure
struct Student
{
    int roll;
    char name[20];
    float marks;
};

int main()
{
    // Create a structure variable and assign values
    struct Student s1 = {101, "Upasana", 95.5};

    // Display the values
    printf("Roll: %d\n", s1.roll);
    printf("Name: %s\n", s1.name);
    printf("Marks: %.2f\n", s1.marks);

    return 0;
}