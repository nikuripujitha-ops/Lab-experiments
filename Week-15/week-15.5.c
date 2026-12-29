#include <stdio.h>

int main()
{
    FILE *fp;
    char ch;
    int lines = 0, words = 0, characters = 0;
    int inWord = 0, last = '\n';

    fp = fopen("test.txt", "r");

    if(fp == NULL)
    {
        printf("File not found");
        return 1;
    }

    while((ch = fgetc(fp)) != EOF)
    {
        characters++;

        if(ch == '\n')
            lines++;

        if(ch == ' ' || ch == '\n' || ch == '\t')
            inWord = 0;
        else if(inWord == 0)
        {
            words++;
            inWord = 1;
        }

        last = ch;
    }

    if(characters > 0 && last != '\n')
        lines++;

    printf("Lines = %d\n", lines);
    printf("Words = %d\n", words);
    printf("Characters = %d", characters);

    fclose(fp);

    return 0;
}