#include <stdio.h>

int main(void)
{
    int month, year;

    printf("Enter month (1-12) and year (e.g., 12 2026): ");
    if (scanf("%d %d", &month, &year) != 2 || month < 1 || month > 12 || year < 1583) {
        printf("Invalid input. Enter month 1-12 and Gregorian year >= 1583.\n");
        return 1;
    }

    /* Check leap year */
    int is_leap = ((year % 4 == 0 && year % 100 != 0) || (year % 400 == 0)) ? 1 : 0;

    /* Determine days in month using switch (no arrays allowed in Lecture 05) */
    int days_in_month = 31;
    switch (month) {
        case 4: case 6: case 9: case 11:
            days_in_month = 30;
            break;
        case 2:
            days_in_month = is_leap ? 29 : 28;
            break;
        default:
            days_in_month = 31;
            break;
    }

    /* Zeller's Congruence for the 1st of the month (q = 1) */
    int m = month;
    int y = year;
    if (m < 3) {
        m += 12;   /* January = 13, February = 14 of previous year */
        y -= 1;
    }
    int q = 1;
    int K = y % 100;
    int J = y / 100;

    /* h: 0 = Saturday, 1 = Sunday, 2 = Monday, ..., 6 = Friday */
    int h = (q + (13 * (m + 1)) / 5 + K + (K / 4) + (J / 4) + (5 * J)) % 7;

    /* Convert Zeller index to Sunday-first column index (0 = Sun .. 6 = Sat) */
    int start_col = (h + 6) % 7;

    /* Print Calendar Header */
    printf("\n     ");
    switch (month) {
        case 1:  printf("January");   break;
        case 2:  printf("February");  break;
        case 3:  printf("March");     break;
        case 4:  printf("April");     break;
        case 5:  printf("May");       break;
        case 6:  printf("June");      break;
        case 7:  printf("July");      break;
        case 8:  printf("August");    break;
        case 9:  printf("September"); break;
        case 10: printf("October");   break;
        case 11: printf("November");  break;
        case 12: printf("December");  break;
    }
    printf(" %d\n", year);
    printf(" Sun Mon Tue Wed Thu Fri Sat\n");

    /* Print leading blank spaces before day 1 */
    for (int i = 0; i < start_col; i++) {
        printf("    ");
    }

    /* Print all days of the month */
    int col = start_col;
    for (int day = 1; day <= days_in_month; day++) {
        printf("%4d", day);
        col++;
        if (col == 7) {
            printf("\n");
            col = 0;
        }
    }
    if (col != 0) {
        printf("\n");
    }

    return 0;
}

