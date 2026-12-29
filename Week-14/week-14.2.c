#include <stdio.h>

struct student
{
    int id;
    char name[30];
};

int main()
{
    struct student s1, s2;

    printf("Enter student ID: ");
    scanf("%d", &s1.id);

    printf("Enter student name: ");
    scanf("%29s", s1.name);

    s2 = s1;

    printf("\nCopied Structure Details:\n");
    printf("ID = %d\n", s2.id);
    printf("Name = %s", s2.name);

    return 0;
}