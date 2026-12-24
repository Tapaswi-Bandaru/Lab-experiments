
#include <stdio.h>
#include <stdlib.h>

struct Student
{
    char name[30];
    int marks;
};

int main()
{
    struct Student *s;
    int n, i;

    printf("Enter number of students: ");
    scanf("%d", &n);

    s = (struct Student *)calloc(n, sizeof(struct Student));

    if(s == NULL)
    {
        printf("Memory allocation failed");
        return 1;
    }

    for(i = 0; i < n; i++)
    {
        printf("\nEnter student name: ");
        scanf("%s", s[i].name);

        printf("Enter marks: ");
        scanf("%d", &s[i].marks);
    }

    printf("\nFailed Students List:\n");

    for(i = 0; i < n; i++)
    {
        if(s[i].marks < 40)
        {
            printf("%s - %d\n", s[i].name, s[i].marks);
        }
    }

    free(s);

    return 0;
}
