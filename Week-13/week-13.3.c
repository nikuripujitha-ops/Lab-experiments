#include <stdio.h>
#include <stdlib.h>

int main(int argc, char *argv[])
{
    int i, total = 0;

    if(argc != 7)
    {
        printf("Usage: program name mark1 mark2 mark3 mark4 mark5");
        return 1;
    }

    printf("Student Name: %s\n", argv[1]);

    printf("Marks:\n");

    for(i = 2; i < 7; i++)
    {
        printf("%d ", atoi(argv[i]));
        total += atoi(argv[i]);
    }

    printf("\nTotal = %d", total);

    return 0;
}