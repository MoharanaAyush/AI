#include <stdio.h>
#include <string.h>

struct Book
{
    int id;
    char title[100];
    char author[50];
};

int main()
{
    struct Book library[100];
    int count = 0, choice;

    while (1)
    {
        printf("\n--- Library Menu ---\n");
        printf("1. Add Book\n");
        printf("2. Search Book by Title\n");
        printf("3. Display All Books\n");
        printf("4. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
        case 1:
            printf("\nEnter Book ID: ");
            scanf("%d", &library[count].id);
            printf("Enter Book Title: ");
            scanf(" %[^\n]", library[count].title);
            printf("Enter Author Name: ");
            scanf(" %[^\n]", library[count].author);
            count++;
            printf("Book added successfully!\n");
            break;

        case 2:
        {
            char searchTitle[100];
            int found = 0;
            printf("\nEnter title to search: ");
            scanf(" %[^\n]", searchTitle);
            for (int i = 0; i < count; i++)
            {
                if (strcmp(library[i].title, searchTitle) == 0)
                {
                    printf("Book Found:\n");
                    printf("ID: %d\nTitle: %s\nAuthor: %s\n",
                           library[i].id, library[i].title, library[i].author);
                    found = 1;
                    break;
                }
            }
            if (!found)
                printf("Book not found.\n");
            break;
        }

        case 3:
            printf("\nAll Books in Library:\n");
            for (int i = 0; i < count; i++)
            {
                printf("ID: %d | Title: %s | Author: %s\n",
                       library[i].id, library[i].title, library[i].author);
            }
            break;

        case 4:
            printf("Exiting Library System. Goodbye!\n");
            return 0;

        default:
            printf("Invalid choice. Try again.\n");
        }
    }

    return 0;
}