#include <stdio.h>
#include <limits.h>
#include <float.h>

int main(void)
{
    /* Part 1: Unsigned Integer Wrap-Around (Well-Defined Modulo 2^32 Arithmetic) */
    unsigned int u_max = UINT_MAX;
    unsigned int u_zero = 0U;

    printf("=== Part 1: Unsigned Integer Wrap-Around ===\n");
    printf("UINT_MAX          = %u\n", u_max);
    printf("UINT_MAX + 1      = %u  (wraps around to 0)\n", u_max + 1U);
    printf("0U - 1U           = %u  (underflows to UINT_MAX)\n\n", u_zero - 1U);

    /* Part 2: Signed INT_MAX Boundary (Observed Safely via Unsigned Cast) */
    int s_max = INT_MAX;
    int s_min = INT_MIN;
    int wrapped_signed = (int)((unsigned int)s_max + 1U);

    printf("=== Part 2: Signed int Boundaries (<limits.h>) ===\n");
    printf("INT_MAX           = %d\n", s_max);
    printf("INT_MIN           = %d\n", s_min);
    printf("Two's complement wrap of INT_MAX + 1 = %d (equals INT_MIN)\n\n", wrapped_signed);

    /* Part 3: Floating-Point Precision Limits (float vs double) */
    float f_third  = 1.0f / 3.0f;
    double d_third = 1.0 / 3.0;

    float f_big  = 16777216.0f; /* 2^24: exact limit of 24-bit float mantissa */
    float f_lost = f_big + 1.0f;

    float f_sum  = 0.1f + 0.2f;
    double d_sum = 0.1 + 0.2;

    printf("=== Part 3: Float vs Double Precision ===\n");
    printf("1.0f / 3.0f (float,  15 digits) : %.15f (FLT_DIG = %d)\n", (double)f_third, FLT_DIG);
    printf("1.0  / 3.0  (double, 15 digits) : %.15f (DBL_DIG = %d)\n\n", d_third, DBL_DIG);

    printf("float 16777216.0f + 1.0f        : %.1f (1.0f lost due to 24-bit mantissa!)\n\n", (double)f_lost);

    printf("0.1f + 0.2f (17 digits)         : %.17f\n", (double)f_sum);
    printf("0.1  + 0.2  (17 digits)         : %.17f\n", d_sum);

    return 0;
}

