#include <stdio.h>

int main()
{
    int year, i, day, first_day;
    int days[12] = {
        31, 28, 31, 30, 31, 30,
        31, 31, 30, 31, 30, 31
    };

    char *months[12] = {
        "January", "February", "March",
        "April", "May", "June", "July",
        "August", "September", "October",
        "November", "December"
    };

    printf("Enter year: ");
    scanf("%d", &year);

    if (year <= 0)
    {
        printf("Invalid year");
        return 0;
    }

    if ((year % 400 == 0) ||
        (year % 4 == 0 && year % 100 != 0))
    {
        days[1] = 29;
    }

    first_day = (365 * (year - 1)
                + (year - 1) / 4
                - (year - 1) / 100
                + (year - 1) / 400) % 7;

    for (i = 0; i < 12; i++)
    {
        printf("\n\n       %s %d\n", months[i], year);
        printf(" Sun Mon Tue Wed Thu Fri Sat\n");

        for (day = 0; day < first_day; day++)
        {
            printf("    ");
        }

        for (day = 1; day <= days[i]; day++)
        {
            printf("%4d", day);

            if ((first_day + day) % 7 == 0)
            {
                printf("\n");
            }
        }

        if ((first_day + days[i]) % 7 != 0)
        {
            printf("\n");
        }

        first_day = (first_day + days[i]) % 7;
    }

    return 0;
}
