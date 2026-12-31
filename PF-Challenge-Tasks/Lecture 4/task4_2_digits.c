#include <stdio.h>

int main(void)
{
    int n;
    printf("Enter a 5-digit positive integer: ");
    (void)scanf("%d", &n);

    /* Extract all 5 digits purely via / and % (no loops or arrays) */
    int d1 = n / 10000;          /* ten-thousands place */
    int d2 = (n / 1000) % 10;    /* thousands place     */
    int d3 = (n / 100) % 10;     /* hundreds place      */
    int d4 = (n / 10) % 10;      /* tens place          */
    int d5 = n % 10;             /* units place         */

    int digit_sum = d1 + d2 + d3 + d4 + d5;

    /* Reversal and circular rotations */
    int reversed   = d5 * 10000 + d4 * 1000 + d3 * 100 + d2 * 10 + d1;
    int rot_left1  = d2 * 10000 + d3 * 1000 + d4 * 100 + d5 * 10 + d1;
    int rot_right1 = d5 * 10000 + d1 * 1000 + d2 * 100 + d3 * 10 + d4;

    printf("\n=== Digit Extraction ===\n");
    printf("Original Number      : %05d\n", n);
    printf("Digits               : %d, %d, %d, %d, %d\n", d1, d2, d3, d4, d5);
    printf("Sum of Digits        : %d\n", digit_sum);

    printf("\n=== Reversal & Circular Rotations ===\n");
    printf("Reversed             : %05d\n", reversed);
    printf("Rotate Left  by 1    : %05d\n", rot_left1);
    printf("Rotate Right by 1    : %05d\n", rot_right1);

    printf("\n=== Modulo-9 Invariance Check ===\n");
    printf("Original %% 9         : %d\n", n % 9);
    printf("Digit Sum %% 9        : %d\n", digit_sum % 9);
    printf("Reversed %% 9         : %d\n", reversed % 9);
    printf("Rotate Left %% 9      : %d\n", rot_left1 % 9);
    printf("Rotate Right %% 9     : %d\n", rot_right1 % 9);
    printf("|Original - Reversed|: %d (divisible by 9 -> remainder = %d)\n",
           (n - reversed), (n - reversed) % 9);

    return 0;
}
