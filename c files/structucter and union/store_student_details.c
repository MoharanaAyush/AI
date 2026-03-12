#include <stdio.h>

struct Student
{
    int roll;
    char name[50];
    float marks;
};

int main()
{
    struct Student s[100];
    int n;

    printf("Enter number of students: ");
    scanf("%d", &n);

    for (int i = 0; i < n; i++)
    {
        printf("\nEnter details for student %d:\n", i + 1);
        printf("Roll number: ");
        scanf("%d", &s[i].roll);
        printf("Name: ");
        scanf(" %[^\n]", s[i].name); // Reads full name with spaces
        printf("Marks: ");
        scanf("%f", &s[i].marks);
    }

    printf("\nStored Student Details:\n");
    for (int i = 0; i < n; i++)
    {
        printf("Student %d: Roll = %d, Name = %s, Marks = %.2f\n",
               i + 1, s[i].roll, s[i].name, s[i].marks);
    }

    return 0;
}