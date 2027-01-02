#include <stdio.h>
#include <time.h>

int main()
{
    int d, m, y;
    int cd, cm, cy;
    int days, months, years;
    int month[] = {31,28,31,30,31,30,
                   31,31,30,31,30,31};

    time_t t = time(NULL);
    struct tm *now = localtime(&t);

    cd = now->tm_mday;
    cm = now->tm_mon + 1;
    cy = now->tm_year + 1900;

    printf("Enter date of birth (dd mm yyyy): ");
    scanf("%d %d %d", &d, &m, &y);

    /* Check leap year */
    if ((y % 4 == 0 && y % 100 != 0) || y % 400 == 0)
        month[1] = 29;

    /* Validate date */
    if (y < 1 || m < 1 || m > 12 ||
        d < 1 || d > month[m - 1])
    {
        printf("Invalid date");
        return 0;
    }

    /* Check future date */
    if (y > cy || (y == cy && m > cm) ||
        (y == cy && m == cm && d > cd))
    {
        printf("Date of birth cannot be in the future");
        return 0;
    }

    /* Calculate age */
    years = cy - y;
    months = cm - m;
    days = cd - d;

    if (days < 0)
    {
        months--;
        days += month[(cm - 2 + 12) % 12];
    }

    if (months < 0)
    {
        years--;
        months += 12;
    }

    printf("\nYour Age is:");
    printf("\nYears = %d", years);
    printf("\nMonths = %d", months);
    printf("\nDays = %d", days);

    return 0;
}