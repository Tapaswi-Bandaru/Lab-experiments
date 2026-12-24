
#include <stdio.h>

struct Student
{
    int rollno;
    char name[30];
    float marks;
};

int main()
{
    struct Student s1, s2;

    printf("Enter roll number: ");
    scanf("%d", &s1.rollno);

    printf("Enter name: ");
    scanf("%s", s1.name);

    printf("Enter marks: ");
    scanf("%f", &s1.marks);

    s2 = s1;

    printf("\nCopied Structure Details\n");
    printf("Roll Number: %d\n", s2.rollno);
    printf("Name: %s\n", s2.name);
    printf("Marks: %.2f\n", s2.marks);

    return 0;
}
