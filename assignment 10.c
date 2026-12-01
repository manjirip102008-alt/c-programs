#include <stdio.h>

int main() {
    int year;
    int month, day, startDay, i;
    int daysInMonth[] = {31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};
    char *months[] = {
        "January", "February", "March", "April",
        "May", "June", "July", "August",
        "September", "October", "November", "December"
    };

    printf("Enter year: ");
    scanf("%d", &year);

    // Check for leap year and adjust February
    if ((year % 4 == 0 && year % 100 != 0) || (year % 400 == 0))
        daysInMonth[1] = 29;

    // Calculate the starting day of the week for January 1st (0 = Sun, 1 = Mon, etc.)
    startDay = (year * 365 + (year - 1) / 4 - (year - 1) / 100 + (year - 1) / 400) % 7;

    printf("\n*************** Calendar for %d ***************\n", year);

    for (month = 0; month < 12; month++) {
        printf("\n\n--------------- %s %d ---------------\n", months[month], year);
        printf(" Sun Mon Tue Wed Thu Fri Sat\n");

        // Print leading spaces for the first week of the month
        for (i = 0; i < startDay; i++)
            printf("    ");

        // Print all days in the current month
        for (day = 1; day <= daysInMonth[month]; day++) {
            printf("%4d", day);
            if ((startDay + day) % 7 == 0)
                printf("\n");
        }

        printf("\n");
        // Update startDay for the next month
        startDay = (startDay + daysInMonth[month]) % 7;
    }

    return 0;
}