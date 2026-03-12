#include <stdio.h>
#include <string.h>

struct Student
{
    int roll;
    char name[50];
    float marks;
};

int main()
{
    struct Student s1, s2;

    // Input for first student
    printf("Enter details for Student 1:\n");
    printf("Roll number: ");
    scanf("%d", &s1.roll);
    printf("Name: ");
    scanf(" %[^\n]", s1.name);
    printf("Marks: ");
    scanf("%f", &s1.marks);

    // Input for second student
    printf("\nEnter details for Student 2:\n");
    printf("Roll number: ");
    scanf("%d", &s2.roll);
    printf("Name: ");
    scanf(" %[^\n]", s2.name);
    printf("Marks: ");
    scanf("%f", &s2.marks);

    // Compare structures field by field
    if (s1.roll == s2.roll && strcmp(s1.name, s2.name) == 0 && s1.marks == s2.marks)
        printf("\nBoth students have identical details.\n");
    else
        printf("\nStudents have different details.\n");

    return 0;
}