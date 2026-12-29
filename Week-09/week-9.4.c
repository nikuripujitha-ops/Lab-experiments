#include <stdio.h>

int main()
{
    char a[100];
    int i, carry = 1;

    printf("Enter a binary number: ");
    scanf("%99s", a);

    for(i = 0; a[i] != '\0'; i++)
    {
        if(a[i] != '0' && a[i] != '1')
        {
            printf("Invalid binary number");
            return 0;
        }
    }

    for(i = 0; a[i] != '\0'; i++)
    {
        if(a[i] == '0')
            a[i] = '1';
        else
            a[i] = '0';
    }

    for(i = 0; a[i] != '\0'; i++)
    {
        if(a[i] == '1' && carry == 1)
            a[i] = '0';
        else if(a[i] == '0' && carry == 1)
        {
            a[i] = '1';
            carry = 0;
        }
    }

    printf("2's Complement = %s", a);

    return 0;
}