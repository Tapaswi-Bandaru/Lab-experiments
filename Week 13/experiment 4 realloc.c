
#include <stdio.h>
#include <stdlib.h>

int main()
{
    int *p, n, newn, i;

    printf("Enter initial number of elements: ");
    scanf("%d", &n);

    p = (int *)malloc(n * sizeof(int));

    if(p == NULL)
    {
        printf("Memory allocation failed");
        return 1;
    }

    printf("Enter elements:\n");

    for(i = 0; i < n; i++)
    {
        scanf("%d", &p[i]);
    }

    printf("Enter new number of elements: ");
    scanf("%d", &newn);

    int *temp = (int *)realloc(p, newn * sizeof(int));

    if(temp == NULL)
    {
        printf("Memory reallocation failed");
        free(p);
        return 1;
    }

    p = temp;

    if(newn > n)
    {
        printf("Enter additional elements:\n");

        for(i = n; i < newn; i++)
        {
            scanf("%d", &p[i]);
        }
    }

    printf("Array elements after realloc:\n");

    for(i = 0; i < newn; i++)
    {
        printf("%d ", p[i]);
    }

    free(p);

    return 0;
}
