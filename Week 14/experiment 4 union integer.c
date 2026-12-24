
#include <stdio.h>

union Data
{
    int i;
    char ch;
    float f;
};

int main()
{
    union Data d;

    d.i = 10;
    printf("Integer value: %d\n", d.i);

    d.ch = 'A';
    printf("Character value: %c\n", d.ch);

    d.f = 12.5;
    printf("Float value: %.2f\n", d.f);

    return 0;
}
