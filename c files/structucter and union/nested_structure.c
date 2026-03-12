#include <stdio.h>

// Define Address structure
struct Address
{
    char city[50];
    int pin;
};

// Define Student structure with nested Address
struct Student
{
    int roll;
    char name[50];
    float marks;
    struct Address addr; // Nested structure
};

int main()
{
    struct Student s;

    // Input student details
    printf("Enter student roll number: ");
    scanf("%d", &s.roll);
    printf("Enter student name: ");
    scanf(" %[^\n]", s.name);
    printf("Enter student marks: ");
    scanf("%f", &s.marks);
    printf("Enter city: ");
    scanf(" %[^\n]", s.addr.city);
    printf("Enter pin code: ");
    scanf("%d", &s.addr.pin);

    // Display student details
    printf("\nStudent Details:\n");
    printf("Roll: %d\n", s.roll);
    printf("Name: %s\n", s.name);
    printf("Marks: %.2f\n", s.marks);
    printf("City: %s\n", s.addr.city);
    printf("Pin Code: %d\n", s.addr.pin);

    return 0;
}