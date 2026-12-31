#include <stdio.h>
#include <math.h>

/* Function Prototypes */
void swapInt(int *a, int *b);
void sort3(int *a, int *b, int *c);
void normalizeTime(long long total_seconds, int *out_days, int *out_hours,
                   int *out_minutes, int *out_seconds);
int floorDivMod(int a, int b, int *out_quot, int *out_rem);
void toPolar(double x, double y, double *out_r, double *out_theta_deg);

int main(void)
{
    /* 1. sort3 demonstration */
    int x = 42, y = -7, z = 19;
    printf("=== 1. sort3 (In-Place Pointer Sorting) ===\n");
    printf("Before sort3 : x = %d, y = %d, z = %d\n", x, y, z);
    sort3(&x, &y, &z);
    printf("After sort3  : x = %d, y = %d, z = %d\n\n", x, y, z);

    /* 2. normalizeTime demonstration */
    long long raw_sec = 190925LL;
    int days = 0, hrs = 0, mins = 0, secs = 0;
    normalizeTime(raw_sec, &days, &hrs, &mins, &secs);
    printf("=== 2. normalizeTime ===\n");
    printf("%lld seconds = %d day(s), %02d:%02d:%02d\n\n",
           raw_sec, days, hrs, mins, secs);

    /* 3. floorDivMod demonstration (Euclidean / Floor Division vs C Truncation) */
    int q = 0, r = 0;
    printf("=== 3. floorDivMod (True Mathematical Floor Division) ===\n");
    if (floorDivMod(-17, 5, &q, &r)) {
        printf("floorDivMod(-17, 5)  -> q = %d, r = %d (Check: 5*(%d) + %d = %d)\n",
               q, r, q, r, 5 * q + r);
    }
    if (floorDivMod(17, -5, &q, &r)) {
        printf("floorDivMod(17, -5)  -> q = %d, r = %d (Check: -5*(%d) + %d = %d)\n",
               q, r, q, r, -5 * q + r);
    }
    if (!floorDivMod(10, 0, &q, &r)) {
        printf("floorDivMod(10, 0)   -> Safely caught division by zero!\n\n");
    }

    /* 4. toPolar demonstration */
    double px = -3.0, py = 4.0;
    double radius = 0.0, angle_deg = 0.0;
    toPolar(px, py, &radius, &angle_deg);
    printf("=== 4. toPolar (Cartesian -> Polar Coordinates) ===\n");
    printf("(x = %.2f, y = %.2f) -> r = %.4f, theta = %.4f degrees\n",
           px, py, radius, angle_deg);

    return 0;
}

void swapInt(int *a, int *b)
{
    int temp = *a;
    *a = *b;
    *b = temp;
}

/* Sorts three integers in ascending order (*a <= *b <= *c) using 3 comparisons */
void sort3(int *a, int *b, int *c)
{
    if (*a > *b) { swapInt(a, b); }
    if (*b > *c) { swapInt(b, c); }
    if (*a > *b) { swapInt(a, b); }
}

void normalizeTime(long long total_seconds, int *out_days, int *out_hours,
                   int *out_minutes, int *out_seconds)
{
    long long rem = total_seconds;
    *out_days    = (int)(rem / 86400LL);
    rem         %= 86400LL;
    *out_hours   = (int)(rem / 3600LL);
    rem         %= 3600LL;
    *out_minutes = (int)(rem / 60LL);
    *out_seconds = (int)(rem % 60LL);
}

/* Computes floor(a / b) so that a = b * q + r and r has the same sign as b */
int floorDivMod(int a, int b, int *out_quot, int *out_rem)
{
    if (b == 0) {
        return 0; /* Error: division by zero */
    }

    int q = a / b;
    int r = a % b;

    /* Adjust C's truncate-toward-zero division when remainder is non-zero and signs differ */
    if (r != 0 && ((r < 0 && b > 0) || (r > 0 && b < 0))) {
        q -= 1;
        r += b;
    }

    *out_quot = q;
    *out_rem  = r;
    return 1;
}

void toPolar(double x, double y, double *out_r, double *out_theta_deg)
{
    const double PI = 3.14159265358979323846;
    *out_r = hypot(x, y); /* Overflow-safe sqrt(x*x + y*y) */
    *out_theta_deg = atan2(y, x) * (180.0 / PI);
}

