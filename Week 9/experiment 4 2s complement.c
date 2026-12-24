#include <stdio.h>

int main()
{
    int a[100], n, i, carry = 1;

    printf("Enter number of bits: ");
    scanf("%d", &n);

    printf("Enter binary number: ");
    for(i = 0; i < n; i++)
    {
        scanf("%1d", &a[i]);
    }

    // Find 1's complement
    for(i = 0; i < n; i++)
    {
        if(a[i] == 0)
            a[i] = 1;
        else
            a[i] = 0;
    }

    // Add 1 to find 2's complement
    for(i = n - 1; i >= 0; i--)
    {
        if(a[i] == 0 && carry == 1)
        {
            a[i] = 1;
            carry = 0;
            break;
        }
        else if(a[i] == 1 && carry == 1)
        {
            a[i] = 0;
        }
    }

    printf("2's complement: ");
    for(i = 0; i < n; i++)
    {
        printf("%d", a[i]);
    }

    return 0;
}