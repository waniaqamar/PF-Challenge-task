#include <stdio.h>

/* Function Prototypes */
long long gcd(long long a, long long b);
long long lcm(long long a, long long b);
int isPrime(long long n);
void printPrimeFactorization(long long n);
long long eulerTotient(long long n);
void printGoldbachPairs(int even_n, int *out_pair_count);

int main(void)
{
    long long a, b;
    printf("Enter two positive integers a and b (e.g., 48 180): ");
    if (scanf("%lld %lld", &a, &b) != 2 || a <= 0 || b <= 0) {
        printf("Invalid input. Enter two positive integers.\n");
        return 1;
    }

    printf("\n=== 1. GCD & LCM ===\n");
    printf("gcd(%lld, %lld) = %lld\n", a, b, gcd(a, b));
    printf("lcm(%lld, %lld) = %lld\n", a, b, lcm(a, b));

    long long n;
    printf("\nEnter an integer n >= 2 for factorization & Euler totient (e.g., 360): ");
    if (scanf("%lld", &n) != 1 || n < 2) {
        printf("Invalid input. Enter n >= 2.\n");
        return 1;
    }

    printf("\n=== 2. Prime Factorization & Euler's Totient ===\n");
    printf("isPrime(%lld)            = %s\n", n, isPrime(n) ? "Yes (Prime)" : "No (Composite)");
    printf("Prime factors of %lld  = ", n);
    printPrimeFactorization(n);
    printf("\nEuler's totient phi(%lld) = %lld\n", n, eulerTotient(n));

    int even_n;
    printf("\nEnter an even integer >= 4 for Goldbach's conjecture (e.g., 28): ");
    if (scanf("%d", &even_n) != 1 || even_n < 4 || even_n % 2 != 0) {
        printf("Invalid input. Enter an even integer >= 4.\n");
        return 1;
    }

    int pair_count = 0;
    printf("\n=== 3. Goldbach Pairs for %d ===\n", even_n);
    printGoldbachPairs(even_n, &pair_count);
    printf("Total Goldbach partitions found: %d\n", pair_count);

    return 0;
}

/* Euclidean Algorithm */
long long gcd(long long a, long long b)
{
    while (b != 0) {
        long long rem = a % b;
        a = b;
        b = rem;
    }
    return a;
}

/* Divide before multiplying to prevent overflow */
long long lcm(long long a, long long b)
{
    return (a / gcd(a, b)) * b;
}

int isPrime(long long n)
{
    if (n < 2) {
        return 0;
    }
    if (n == 2 || n == 3) {
        return 1;
    }
    if (n % 2 == 0 || n % 3 == 0) {
        return 0;
    }
    for (long long i = 5; i * i <= n; i += 6) {
        if (n % i == 0 || n % (i + 2) == 0) {
            return 0;
        }
    }
    return 1;
}

void printPrimeFactorization(long long n)
{
    long long temp = n;
    int first = 1;

    for (long long d = 2; d * d <= temp; d++) {
        int exp = 0;
        while (temp % d == 0) {
            exp++;
            temp /= d;
        }
        if (exp > 0) {
            if (!first) {
                printf(" * ");
            }
            if (exp == 1) {
                printf("%lld", d);
            } else {
                printf("%lld^%d", d, exp);
            }
            first = 0;
        }
    }
    if (temp > 1) {
        if (!first) {
            printf(" * ");
        }
        printf("%lld", temp);
    }
}

/* Euler's Product Formula: phi(n) = n * prod_{p | n} (1 - 1/p) */
long long eulerTotient(long long n)
{
    long long result = n;
    long long temp = n;

    for (long long p = 2; p * p <= temp; p++) {
        if (temp % p == 0) {
            while (temp % p == 0) {
                temp /= p;
            }
            result -= result / p;
        }
    }
    if (temp > 1) {
        result -= result / temp;
    }
    return result;
}

void printGoldbachPairs(int even_n, int *out_pair_count)
{
    int count = 0;
    for (int p = 2; p <= even_n / 2; p++) {
        int q = even_n - p;
        if (isPrime(p) && isPrime(q)) {
            printf("  %d = %d + %d\n", even_n, p, q);
            count++;
        }
    }
    *out_pair_count = count;
}

