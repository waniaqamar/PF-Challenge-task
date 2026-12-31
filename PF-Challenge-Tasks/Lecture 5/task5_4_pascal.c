#include <stdio.h>

int main(void)
{
    int rows;
    printf("Enter number of rows (1 - 16, e.g., 8 or 16): ");
    if (scanf("%d", &rows) != 1 || rows < 1 || rows > 20) {
        printf("Invalid input. Enter a row count between 1 and 20.\n");
        return 1;
    }

    /* Part 1: Pascal's Triangle (Exact Binomial Coefficients without Arrays) */
    printf("\n=== Part 1: Pascal's Triangle (%d rows) ===\n", rows);
    for (int n = 0; n < rows; n++) {
        /* Leading spaces for centered pyramid alignment */
        for (int s = 0; s < rows - n - 1; s++) {
            printf("   ");
        }

        unsigned long long val = 1ULL;
        for (int k = 0; k <= n; k++) {
            printf("%6llu", val);
            val = val * (unsigned long long)(n - k) / (unsigned long long)(k + 1);
        }
        printf("\n");
    }

    /* Part 2: Sierpinski Triangle Fractal Parity Pattern (Odd = '*', Even = ' ') */
    printf("\n=== Part 2: Sierpinski Parity Fractal (%d rows) ===\n", rows);
    for (int n = 0; n < rows; n++) {
        for (int s = 0; s < rows - n - 1; s++) {
            printf(" ");
        }

        unsigned long long val = 1ULL;
        for (int k = 0; k <= n; k++) {
            if (val % 2ULL != 0ULL) {
                printf("* ");
            } else {
                printf("  ");
            }
            val = val * (unsigned long long)(n - k) / (unsigned long long)(k + 1);
        }
        printf("\n");
    }

    return 0;
}

