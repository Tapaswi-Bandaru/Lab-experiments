
#include <stdio.h>

int main()
{
    FILE *fp;
    int n, ch;
    long size, start;

    fp = fopen("sample.txt", "r");

    if(fp == NULL)
    {
        printf("File cannot be opened");
        return 1;
    }

    printf("Enter number of characters: ");
    scanf("%d", &n);

    if(n < 0)
    {
        printf("Invalid number");
        fclose(fp);
        return 1;
    }

    fseek(fp, 0, SEEK_END);
    size = ftell(fp);

    if(n > size)
        n = size;

    start = size - n;

    fseek(fp, start, SEEK_SET);

    printf("Last %d characters are:\n", n);

    while((ch = fgetc(fp)) != EOF)
    {
        putchar(ch);
    }

    fclose(fp);

    return 0;
}
