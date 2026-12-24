
#include <stdio.h>
#include <ctype.h>

int main()
{
    FILE *fp;
    int ch, lines = 0, words = 0, characters = 0;
    int inword = 0, last = '\n';

    fp = fopen("sample.txt", "r");

    if(fp == NULL)
    {
        printf("File cannot be opened");
        return 1;
    }

    while((ch = fgetc(fp)) != EOF)
    {
        characters++;
        last = ch;

        if(ch == '\n')
            lines++;

        if(isspace(ch))
            inword = 0;
        else if(inword == 0)
        {
            words++;
            inword = 1;
        }
    }

    if(characters > 0 && last != '\n')
        lines++;

    printf("Number of characters = %d\n", characters);
    printf("Number of words = %d\n", words);
    printf("Number of lines = %d\n", lines);

    fclose(fp);

    return 0;
}
