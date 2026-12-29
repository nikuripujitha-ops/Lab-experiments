#include <stdio.h>

int main()
{
    FILE *fp;
    char ch;
    int n, count = 0;

    fp = fopen("test.txt", "r");

    if(fp == NULL)
    {
        printf("File not found");
        return 1;
    }

    while(fgetc(fp) != EOF)
        count++;

    printf("Enter number of characters: ");
    scanf("%d", &n);

    if(n < 0 || n > count)
    {
        printf("Invalid number");
        fclose(fp);
        return 0;
    }

    fseek(fp, count - n, SEEK_SET);

    printf("Last %d characters: ", n);

    while((ch = fgetc(fp)) != EOF)
        putchar(ch);

    fclose(fp);

    return 0;
}