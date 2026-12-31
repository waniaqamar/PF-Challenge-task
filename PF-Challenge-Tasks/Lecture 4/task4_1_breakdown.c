#include <stdio.h>
#include <limits.h>

int main(void)
{
    /* Part A: Data Type Sizes & Limits */
    printf("=== Part A: C17 Data Type Sizes & Limits ===\n");
    printf("sizeof(int)                = %zu bytes (Max: %d)\n", sizeof(int), INT_MAX);
    printf("sizeof(long)               = %zu bytes (Max: %ld)\n", sizeof(long), LONG_MAX);
    printf("sizeof(long long)          = %zu bytes (Max: %lld)\n", sizeof(long long), LLONG_MAX);
    printf("sizeof(unsigned long long) = %zu bytes (Max: %llu)\n\n", sizeof(unsigned long long), ULLONG_MAX);

    /* Part B: Breaking Down 10^18 Seconds (No Loops or if/else) */
    unsigned long long total_sec = 1000000000000000000ULL;
    unsigned long long rem_sec = total_sec;

    unsigned long long years   = rem_sec / 31536000ULL; /* 365 * 24 * 3600 */
    rem_sec = rem_sec % 31536000ULL;

    unsigned long long days    = rem_sec / 86400ULL;    /* 24 * 3600 */
    rem_sec = rem_sec % 86400ULL;

    unsigned long long hours   = rem_sec / 3600ULL;
    rem_sec = rem_sec % 3600ULL;

    unsigned long long minutes = rem_sec / 60ULL;
    unsigned long long seconds = rem_sec % 60ULL;

    printf("=== Part B: 10^18 Seconds Breakdown (365-day years) ===\n");
    printf("Total Seconds : %llu\n", total_sec);
    printf("Years         : %llu\n", years);
    printf("Days          : %llu\n", days);
    printf("Hours         : %llu\n", hours);
    printf("Minutes       : %llu\n", minutes);
    printf("Seconds       : %llu\n\n", seconds);

    /* Part C: Pakistani Rupee (PKR) Denomination Breakdown */
    long long amount;
    printf("=== Part C: Pakistani Rupee (PKR) Note Breakdown ===\n");
    printf("Enter amount in PKR: ");
    if (scanf("%lld", &amount) != 1) {
        return 1;
    }

    long long rem = amount;
    long long n5000 = rem / 5000; rem %= 5000;
    long long n1000 = rem / 1000; rem %= 1000;
    long long n500  = rem / 500;  rem %= 500;
    long long n100  = rem / 100;  rem %= 100;
    long long n50   = rem / 50;   rem %= 50;
    long long n20   = rem / 20;   rem %= 20;
    long long n10   = rem / 10;   rem %= 10;
    long long c5    = rem / 5;    rem %= 5;
    long long c2    = rem / 2;    rem %= 2;
    long long c1    = rem;

    printf("\nBreakdown for Rs. %lld:\n", amount);
    printf("Rs. 5000 notes : %lld\n", n5000);
    printf("Rs. 1000 notes : %lld\n", n1000);
    printf("Rs.  500 notes : %lld\n", n500);
    printf("Rs.  100 notes : %lld\n", n100);
    printf("Rs.   50 notes : %lld\n", n50);
    printf("Rs.   20 notes : %lld\n", n20);
    printf("Rs.   10 notes : %lld\n", n10);
    printf("Rs.    5 coins : %lld\n", c5);
    printf("Rs.    2 coins : %lld\n", c2);
    printf("Rs.    1 coins : %lld\n", c1);

    return 0;
}

