#include <stdio.h>

#define MAX_DIGITS 3000

/* Function Prototypes */
int multiplyByInt(int digits[], int size, int multiplier);
int computeFactorial(int n, int digits[], int max_cap);
void printBigNumber(const int digits[], int size);
int sumDigits(const int digits[], int size);
int countTrailingZeros(const int digits[], int size);

int main(void)
{
    int n;
    printf("Enter n to compute n! (0 to 1000, e.g., 100 or 1000): ");
    if (scanf("%d", &n) != 1 || n < 0 || n > 1000) {
        printf("Invalid input. Enter an integer between 0 and 1000.\n");
        return 1;
    }

    int digits[MAX_DIGITS];
    int total_digits = computeFactorial(n, digits, MAX_DIGITS);

    if (total_digits < 0) {
        printf("Error: Digit array capacity exceeded.\n");
        return 1;
    }

    printf("\n=== Big-Integer Factorial Result (%d!) ===\n", n);
    printf("Total Digits    : %d\n", total_digits);
    printf("Trailing Zeros  : %d\n", countTrailingZeros(digits, total_digits));
    printf("Sum of Digits   : %d\n", sumDigits(digits, total_digits));
    printf("\n%d! =\n", n);
    printBigNumber(digits, total_digits);
    printf("\n");

    return 0;
}

/* Multiplies the big integer stored in reverse order by 'multiplier' */
int multiplyByInt(int digits[], int size, int multiplier)
{
    int carry = 0;
    for (int i = 0; i < size; i++) {
        int prod = digits[i] * multiplier + carry;
        digits[i] = prod % 10;
        carry = prod / 10;
    }

    while (carry > 0) {
        if (size >= MAX_DIGITS) {
            return -1;
        }
        digits[size] = carry % 10;
        carry /= 10;
        size++;
    }
    return size;
}

int computeFactorial(int n, int digits[], int max_cap)
{
    if (max_cap < 1) {
        return -1;
    }

    digits[0] = 1; /* 0! = 1 and 1! = 1 */
    int size = 1;

    for (int factor = 2; factor <= n; factor++) {
        size = multiplyByInt(digits, size, factor);
        if (size < 0) {
            return -1;
        }
    }
    return size;
}

/* Prints digits from most-significant index (size - 1) down to 0 */
void printBigNumber(const int digits[], int size)
{
    for (int i = size - 1; i >= 0; i--) {
        printf("%d", digits[i]);
    }
}

int sumDigits(const int digits[], int size)
{
    int sum = 0;
    for (int i = 0; i < size; i++) {
        sum += digits[i];
    }
    return sum;
}

int countTrailingZeros(const int digits[], int size)
{
    int zeros = 0;
    for (int i = 0; i < size; i++) {
        if (digits[i] == 0) {
            zeros++;
        } else {
            break;
        }
    }
    return zeros;
}

