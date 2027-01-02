
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct contact
{
    char name[30];
    char phone[15];
};

struct contact *book = NULL;
int count = 0;

/* Read a string */
void readLine(const char msg[], char str[], int size)
{
    printf("%s", msg);

    if (fgets(str, size, stdin) == NULL)
        exit(0);

    str[strcspn(str, "\n")] = '\0';
}

/* Find contact */
int find(const char name[])
{
    int i;

    for (i = 0; i < count; i++)
    {
        if (strcmp(book[i].name, name) == 0)
            return i;
    }

    return -1;
}

/* Add contact */
void addContact()
{
    struct contact *temp;

    temp = realloc(book, (count + 1) * sizeof(struct contact));

    if (temp == NULL)
    {
        printf("Memory allocation failed!\n");
        return;
    }

    book = temp;

    readLine("Enter name: ", book[count].name, 30);
    readLine("Enter phone number: ", book[count].phone, 15);

    count++;

    printf("Contact added successfully!\n");
}

/* Search contact */
void searchContact()
{
    char name[30];
    int i;

    readLine("Enter name to search: ", name, 30);

    i = find(name);

    if (i != -1)
    {
        printf("\nName: %s", book[i].name);
        printf("\nPhone: %s\n", book[i].phone);
    }
    else
    {
        printf("Contact not found!\n");
    }
}

/* Delete contact */
void deleteContact()
{
    char name[30];
    int i, j;
    struct contact *temp;

    readLine("Enter name to delete: ", name, 30);

    i = find(name);

    if (i == -1)
    {
        printf("Contact not found!\n");
        return;
    }

    for (j = i; j < count - 1; j++)
        book[j] = book[j + 1];

    count--;

    if (count == 0)
    {
        free(book);
        book = NULL;
    }
    else
    {
        temp = realloc(book, count * sizeof(struct contact));

        if (temp != NULL)
            book = temp;
    }

    printf("Contact deleted successfully!\n");
}

/* Display contacts */
void displayContacts()
{
    int i;

    if (count == 0)
    {
        printf("No contacts available!\n");
        return;
    }

    printf("\nContact List:\n");

    for (i = 0; i < count; i++)
    {
        printf("\nName: %s", book[i].name);
        printf("\nPhone: %s\n", book[i].phone);
    }
}

/* Main function */
int main()
{
    int choice;
    char input[10];

    do
    {
        printf("\n\nCONTACT BOOK");
        printf("\n1. Add Contact");
        printf("\n2. Search Contact");
        printf("\n3. Delete Contact");
        printf("\n4. Display Contacts");
        printf("\n5. Exit");

        printf("\nEnter your choice: ");

        if (fgets(input, sizeof(input), stdin) == NULL)
            break;

        choice = atoi(input);

        switch (choice)
        {
            case 1:
                addContact();
                break;

            case 2:
                searchContact();
                break;

            case 3:
                deleteContact();
                break;

            case 4:
                displayContacts();
                break;

            case 5:
                printf("Exit\n");
                break;

            default:
                printf("Invalid choice!\n");
        }

    } while (choice != 5);

    free(book);

    return 0;
}
