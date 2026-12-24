
#include <stdio.h>

struct Student
{
    char name[30];
    int marks[5];
    int total;
    float average;
};

int main()
{
    struct Student s[50];
    int n, i, j;

    printf("Enter number of students: ");
    scanf("%d", &n);

    for(i = 0; i < n; i++)
    {
        printf("\nEnter student name: ");
        scanf("%s", s[i].name);

        s[i].total = 0;

        printf("Enter marks in 5 subjects:\n");
        for(j = 0; j < 5; j++)
        {
            scanf("%d", &s[i].marks[j]);
            s[i].total += s[i].marks[j];
        }

        s[i].average = s[i].total / 5.0;
    }

    for(i = 0; i < n; i++)
    {
        printf("\nStudent Name: %s", s[i].name);
        printf("\nTotal Marks: %d", s[i].total);
        printf("\nAverage: %.2f\n", s[i].average);
    }

    return 0;
}
