#include <stdio.h>
#include <stdlib.h>

int main()
{
    int *p;

    p = (int *)malloc(sizeof(int));

    if(p == NULL)
        return 1;

    *p = 10;

    printf("Value = %d\n", *p);

    free(p);
    p = NULL;

    printf("Pointer is now NULL");

    return 0;
}