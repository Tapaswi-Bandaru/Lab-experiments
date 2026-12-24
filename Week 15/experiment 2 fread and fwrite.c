
#include <stdio.h>

int main()
{
    FILE *fp;
    char text[] = "Welcome to C programming";
    char buffer[100];

    fp = fopen("data.dat", "wb");

    if(fp == NULL)
    {
        printf("File cannot be opened");
        return 1;
    }

    fwrite(text, sizeof(char), sizeof(text), fp);
    fclose(fp);

    fp = fopen("data.dat", "rb");

    if(fp == NULL)
    {
        printf("File cannot be opened");
        return 1;
    }

    fread(buffer, sizeof(char), sizeof(text), fp);

    printf("Data from binary file:\n%s", buffer);

    fclose(fp);

    return 0;
}
