
#include <stdio.h>
#include <stdlib.h>

#define MAX 100
#define FNAME "students.dat"

struct student
{
    int roll;
    char name[30];
    float marks;
};

struct student s[MAX];
int n = 0;

/* Add student record */
void addStudent()
{
    FILE *fp;
    int i;

    fp = fopen(FNAME, "ab");

    if (fp == NULL)
    {
        printf("File error!");
        return;
    }

    printf("Enter Roll Number: ");
    scanf("%d", &s[0].roll);

    printf("Enter Name: ");
    scanf("%29s", s[0].name);

    printf("Enter Marks: ");
    scanf("%f", &s[0].marks);

    fwrite(&s[0], sizeof(struct student), 1, fp);

    fclose(fp);

    printf("Student record added successfully!\n");
}

/* Display student records */
void displayStudent()
{
    FILE *fp;
    struct student st;

    fp = fopen(FNAME, "rb");

    if (fp == NULL)
    {
        printf("No records found!\n");
        return;
    }

    printf("\nStudent Records:\n");

    while (fread(&st, sizeof(struct student), 1, fp) == 1)
    {
        printf("\nRoll Number: %d", st.roll);
        printf("\nName: %s", st.name);
        printf("\nMarks: %.2f\n", st.marks);
    }

    fclose(fp);
}

/* Search student record */
void searchStudent()
{
    FILE *fp;
    struct student st;
    int roll, found = 0;

    fp = fopen(FNAME, "rb");

    if (fp == NULL)
    {
        printf("No records found!\n");
        return;
    }

    printf("Enter Roll Number to search: ");
    scanf("%d", &roll);

    while (fread(&st, sizeof(struct student), 1, fp) == 1)
    {
        if (st.roll == roll)
        {
            printf("\nRecord Found!");
            printf("\nRoll Number: %d", st.roll);
            printf("\nName: %s", st.name);
            printf("\nMarks: %.2f\n", st.marks);
            found = 1;
            break;
        }
    }

    if (!found)
        printf("Student not found!\n");

    fclose(fp);
}

/* Update student record */
void updateStudent()
{
    FILE *fp;
    struct student st;
    int roll, found = 0;

    fp = fopen(FNAME, "rb+");

    if (fp == NULL)
    {
        printf("No records found!\n");
        return;
    }

    printf("Enter Roll Number to update: ");
    scanf("%d", &roll);

    while (fread(&st, sizeof(struct student), 1, fp) == 1)
    {
        if (st.roll == roll)
        {
            printf("Enter New Name: ");
            scanf("%29s", st.name);

            printf("Enter New Marks: ");
            scanf("%f", &st.marks);

            fseek(fp, -(long)sizeof(struct student), SEEK_CUR);

            fwrite(&st, sizeof(struct student), 1, fp);

            found = 1;
            printf("Record updated successfully!\n");
            break;
        }
    }

    if (!found)
        printf("Student not found!\n");

    fclose(fp);
}

/* Main function */
int main()
{
    int choice;

    do
    {
        printf("\n\nSTUDENT RECORD MANAGEMENT SYSTEM");
        printf("\n1. Add Student");
        printf("\n2. Display Students");
        printf("\n3. Search Student");
        printf("\n4. Update Student");
        printf("\n5. Exit");

        printf("\nEnter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1:
                addStudent();
                break;

            case 2:
                displayStudent();
                break;

            case 3:
                searchStudent();
                break;

            case 4:
                updateStudent();
                break;

            case 5:
                printf("Exiting program...");
                break;

            default:
                printf("Invalid choice!");
        }

    } while (choice != 5);

    return 0;
}
