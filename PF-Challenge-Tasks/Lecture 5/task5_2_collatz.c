#include <stdio.h>

int main(void)
{
    unsigned long long limit;
    printf("Enter upper limit N (e.g., 1000000): ");
    if (scanf("%llu", &limit) != 1 || limit < 1ULL) {
        printf("Invalid input. Enter a positive integer >= 1.\n");
        return 1;
    }

    unsigned long long best_len_n = 1ULL;
    unsigned long long max_steps  = 0ULL;

    unsigned long long best_peak_n = 1ULL;
    unsigned long long global_peak = 1ULL;

    for (unsigned long long start = 1ULL; start <= limit; start++) {
        unsigned long long curr  = start;
        unsigned long long steps = 0ULL;
        unsigned long long peak  = start;

        while (curr != 1ULL) {
            if (curr % 2ULL == 0ULL) {
                curr /= 2ULL;
            } else {
                curr = 3ULL * curr + 1ULL;
                if (curr > peak) {
                    peak = curr;
                }
            }
            steps++;
        }

        if (steps > max_steps) {
            max_steps  = steps;
            best_len_n = start;
        }
        if (peak > global_peak) {
            global_peak = peak;
            best_peak_n = start;
        }
    }

    printf("\n=== Collatz Sequence Hunter (1 to %llu) ===\n", limit);
    printf("Longest Chain Start   : %llu (%llu steps)\n", best_len_n, max_steps);
    printf("Highest Peak Start    : %llu (peak value = %llu)\n", best_peak_n, global_peak);

    /* Print full trajectory for a sample start (n = 27) */
    printf("\nSample Trajectory (n = 27):\n");
    unsigned long long sample = 27ULL;
    printf("%llu", sample);
    while (sample != 1ULL) {
        if (sample % 2ULL == 0ULL) {
            sample /= 2ULL;
        } else {
            sample = 3ULL * sample + 1ULL;
        }
        printf(" -> %llu", sample);
    }
    printf("\n");

    return 0;
}
9
