#include <stdio.h>
#include <string.h>

int main()
{
    char a[100], b[50];

    printf("Enter first string: ");
    scanf("%99s", a);

    printf("Enter second string: ");
    scanf("%49s", b);

    strcat(a, b);

    printf("Resulting string = %s", a);

    return 0;
}