#include <stdio.h>

/* Function Prototypes */
int isLeapYear(int year);
int daysInMonth(int month, int year);
int isValidDate(int d, int m, int y);
long toJulianDayNumber(int d, int m, int y);
int dayOfWeek(int d, int m, int y);
void printDayName(int dow);
void ageYMD(int bd, int bm, int by, int cd, int cm, int cy,
            int *out_years, int *out_months, int *out_days);

int main(void)
{
    int bd, bm, by;
    int cd, cm, cy;

    printf("Enter birth date   (DD MM YYYY, e.g., 15 08 2004): ");
    if (scanf("%d %d %d", &bd, &bm, &by) != 3 || !isValidDate(bd, bm, by)) {
        printf("Invalid birth date.\n");
        return 1;
    }

    printf("Enter current date (DD MM YYYY, e.g., 31 12 2026): ");
    if (scanf("%d %d %d", &cd, &cm, &cy) != 3 || !isValidDate(cd, cm, cy)) {
        printf("Invalid current date.\n");
        return 1;
    }

    long jdn_birth = toJulianDayNumber(bd, bm, by);
    long jdn_curr  = toJulianDayNumber(cd, cm, cy);

    if (jdn_curr < jdn_birth) {
        printf("Error: Current date cannot be earlier than birth date.\n");
        return 1;
    }

    int years = 0, months = 0, days = 0;
    ageYMD(bd, bm, by, cd, cm, cy, &years, &months, &days);

    printf("\n=== Date & Age Analysis ===\n");
    printf("Birth Date   : %02d-%02d-%04d (", bd, bm, by);
    printDayName(dayOfWeek(bd, bm, by));
    printf(")\n");

    printf("Current Date : %02d-%02d-%04d (", cd, cm, cy);
    printDayName(dayOfWeek(cd, cm, cy));
    printf(")\n");

    printf("Exact Age    : %d years, %d months, %d days\n", years, months, days);
    printf("Total Days   : %ld days lived\n", jdn_curr - jdn_birth);

    return 0;
}

int isLeapYear(int year)
{
    return (year % 4 == 0 && year % 100 != 0) || (year % 400 == 0);
}

int daysInMonth(int month, int year)
{
    switch (month) {
        case 4: case 6: case 9: case 11:
            return 30;
        case 2:
            return isLeapYear(year) ? 29 : 28;
        case 1: case 3: case 5: case 7: case 8: case 10: case 12:
            return 31;
        default:
            return 0;
    }
}

int isValidDate(int d, int m, int y)
{
    if (y < 1 || m < 1 || m > 12 || d < 1) {
        return 0;
    }
    return d <= daysInMonth(m, y);
}

/* Fliegel-Van Flandern Gregorian to Julian Day Number conversion */
long toJulianDayNumber(int d, int m, int y)
{
    int a = (14 - m) / 12;
    int y_adj = y + 4800 - a;
    int m_adj = m + 12 * a - 3;
    return d + (153L * m_adj + 2L) / 5L + 365L * y_adj
             + (y_adj / 4L) - (y_adj / 100L) + (y_adj / 400L) - 32045L;
}

/* Returns 0 = Sunday, 1 = Monday, ..., 6 = Saturday */
int dayOfWeek(int d, int m, int y)
{
    long jdn = toJulianDayNumber(d, m, y);
    return (int)((jdn + 1L) % 7L);
}

void printDayName(int dow)
{
    switch (dow) {
        case 0: printf("Sunday");    break;
        case 1: printf("Monday");    break;
        case 2: printf("Tuesday");   break;
        case 3: printf("Wednesday"); break;
        case 4: printf("Thursday");  break;
        case 5: printf("Friday");    break;
        case 6: printf("Saturday");  break;
        default: printf("Unknown");  break;
    }
}

void ageYMD(int bd, int bm, int by, int cd, int cm, int cy,
            int *out_years, int *out_months, int *out_days)
{
    int d = cd;
    int m = cm;
    int y = cy;

    if (d < bd) {
        m -= 1;
        if (m < 1) {
            m = 12;
            y -= 1;
        }
        d += daysInMonth(m, y);
    }

    if (m < bm) {
        m += 12;
        y -= 1;
    }

    *out_days   = d - bd;
    *out_months = m - bm;
    *out_years  = y - by;
}

