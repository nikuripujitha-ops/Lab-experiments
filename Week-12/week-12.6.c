#include <stdio.h>
#include <string.h>

int main()
{
    char str[100], rev[100];
    int i, len;

    printf("Enter a string: ");
    scanf("%99s", str);

    len = strlen(str);

    for(i = 0; i < len; i++)
        rev[i] = str[len-1-i];

    rev[len] = '\0';

    printf("Using built-in function: %s\n", rev);

    len = 0;
    while(str[len] != '\0')
        len++;

    printf("Without built-in function: ");

    for(i = len-1; i >= 0; i--)
        printf("%c", str[i]);

    return 0;
}