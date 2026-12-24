
#include <stdio.h>
#include <stdlib.h>

int main(int argc, char *argv[])
{
    int i, total = 0;

    if(argc < 3)
    {
        printf("Enter student name and marks");
        return 1;
    }

    printf("Student Name: %s\n", argv[1]);

    printf("Marks:\n");

    for(i = 2; i < argc; i++)
    {
        printf("%d\n", atoi(argv[i]));
        total = total + atoi(argv[i]);
    }

    printf("Total Marks = %d", total);

    return 0;
}
