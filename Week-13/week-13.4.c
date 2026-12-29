#include <stdio.h>
#include <stdlib.h>

int main()
{
    int *a, n, m, i;

    printf("Enter initial size: ");
    scanf("%d", &n);

    if(n <= 0)
        return 0;

    a = (int *)malloc(n * sizeof(int));

    if(a == NULL)
        return 1;

    printf("Enter elements: ");

    for(i = 0; i < n; i++)
        scanf("%d", &a[i]);

    printf("Enter new size: ");
    scanf("%d", &m);

    if(m <= 0)
    {
        free(a);
        return 0;
    }

    int *temp = (int *)realloc(a, m * sizeof(int));

    if(temp == NULL)
    {
        free(a);
        return 1;
    }

    a = temp;

    if(m > n)
    {
        printf("Enter additional elements: ");

        for(i = n; i < m; i++)
            scanf("%d", &a[i]);
    }

    printf("Array elements: ");

    for(i = 0; i < m; i++)
        printf("%d ", a[i]);

    free(a);

    return 0;
}