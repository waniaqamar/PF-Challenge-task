#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include <ctype.h>
#include <time.h>
#include <limits.h>

int main(void)
{
    /* 1. <math.h> functions */
    double val = 16.0;
    printf("sqrt(16.0)      = %.2f\n", sqrt(val));
    printf("pow(2.0, 8.0)   = %.2f\n", pow(2.0, 8.0));
    printf("fabs(-42.5)     = %.2f\n", fabs(-42.5));

    /* 2. <stdlib.h> functions */
    int num = atoi("2026");
    printf("atoi(\"2026\")    = %d\n", num);
    printf("abs(-99)        = %d\n", abs(-99));

    /* 3. <ctype.h> functions (cast to unsigned char for safety) */
    char ch = 'g';
    printf("toupper('g')    = %c\n", toupper((unsigned char)ch));
    printf("isdigit('7')    = %d\n", isdigit((unsigned char)'7') != 0);

    /* 4. <limits.h> & <time.h> */
    printf("INT_MAX         = %d\n", INT_MAX);
    time_t now = time(NULL);
    printf("Current time_t  = %lld\n", (long long)now);

    return 0;
}
