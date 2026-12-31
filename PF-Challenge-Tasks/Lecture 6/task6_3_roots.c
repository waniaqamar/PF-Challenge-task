#include <stdio.h>
#include <math.h>

/* Function Prototypes */
double myAbs(double x);
double mySqrt(double x, int *out_iters);
double myCbrt(double x, int *out_iters);
double f(double x);
int bisectRoot(double a, double b, double tol, double *out_root, int *out_iters);

int main(void)
{
    double val;
    printf("Enter a positive number for mySqrt & myCbrt (e.g., 612.0): ");
    if (scanf("%lf", &val) != 1 || val < 0.0) {
        printf("Invalid input. Enter a non-negative number.\n");
        return 1;
    }

    int sqrt_iters = 0, cbrt_iters = 0;
    double approx_sqrt = mySqrt(val, &sqrt_iters);
    double approx_cbrt = myCbrt(val, &cbrt_iters);

    printf("\n=== 1. Newton-Raphson Method ===\n");
    printf("mySqrt(%.4f) = %.12f (iters = %d) | <math.h> sqrt = %.12f | diff = %.2e\n",
           val, approx_sqrt, sqrt_iters, sqrt(val), myAbs(approx_sqrt - sqrt(val)));
    printf("myCbrt(%.4f) = %.12f (iters = %d) | <math.h> cbrt = %.12f | diff = %.2e\n",
           val, approx_cbrt, cbrt_iters, cbrt(val), myAbs(approx_cbrt - cbrt(val)));

    /* Test negative cube root as well */
    int neg_iters = 0;
    double neg_cbrt = myCbrt(-27.0, &neg_iters);
    printf("myCbrt(-27.0000) = %.12f (iters = %d)\n", neg_cbrt, neg_iters);

    /* Part 2: Bisection Root Finder for f(x) = x^3 - x - 2 on [1, 2] */
    double a, b;
    printf("\n=== 2. Bisection Method for f(x) = x^3 - x - 2 ===\n");
    printf("Enter bracket [a, b] (e.g., 1 2): ");
    if (scanf("%lf %lf", &a, &b) != 2) {
        printf("Invalid bracket input.\n");
        return 1;
    }

    double root = 0.0;
    int bisect_iters = 0;
    if (bisectRoot(a, b, 1e-12, &root, &bisect_iters)) {
        printf("Root found on [%.2f, %.2f] : x = %.12f\n", a, b, root);
        printf("Residual f(x)            : %.2e\n", f(root));
        printf("Bisection iterations     : %d\n", bisect_iters);
    } else {
        printf("Error: f(a) and f(b) must have opposite signs on [%.2f, %.2f].\n", a, b);
    }

    return 0;
}

double myAbs(double x)
{
    return (x < 0.0) ? -x : x;
}

/* Newton's method for sqrt(x): g(y) = y^2 - x => y_{n+1} = 0.5 * (y_n + x / y_n) */
double mySqrt(double x, int *out_iters)
{
    if (x == 0.0) {
        *out_iters = 0;
        return 0.0;
    }

    double guess = (x >= 1.0) ? x * 0.5 : 1.0;
    int iters = 0;

    while (iters < 1000) {
        double next = 0.5 * (guess + x / guess);
        iters++;
        if (myAbs(next - guess) <= 1e-15 * myAbs(next)) {
            guess = next;
            break;
        }
        guess = next;
    }

    *out_iters = iters;
    return guess;
}

/* Newton's method for cbrt(x): g(y) = y^3 - x => y_{n+1} = (2*y_n + x / y_n^2) / 3 */
double myCbrt(double x, int *out_iters)
{
    if (x == 0.0) {
        *out_iters = 0;
        return 0.0;
    }

    double guess = x / 3.0;
    if (guess == 0.0) {
        guess = (x > 0.0) ? 1.0 : -1.0;
    }
    int iters = 0;

    while (iters < 1000) {
        double next = (2.0 * guess + x / (guess * guess)) / 3.0;
        iters++;
        if (myAbs(next - guess) <= 1e-15 * myAbs(next)) {
            guess = next;
            break;
        }
        guess = next;
    }

    *out_iters = iters;
    return guess;
}

/* Sample nonlinear function: f(x) = x^3 - x - 2 (real root at x ~ 1.521379706805) */
double f(double x)
{
    return (x * x * x) - x - 2.0;
}

int bisectRoot(double a, double b, double tol, double *out_root, int *out_iters)
{
    double fa = f(a);
    double fb = f(b);

    if (fa == 0.0) {
        *out_root = a;
        *out_iters = 0;
        return 1;
    }
    if (fb == 0.0) {
        *out_root = b;
        *out_iters = 0;
        return 1;
    }
    if ((fa < 0.0 && fb < 0.0) || (fa > 0.0 && fb > 0.0)) {
        return 0; /* Invalid bracket: same sign at both endpoints */
    }

    int iters = 0;
    double mid = a;
    while ((b - a) * 0.5 > tol && iters < 200) {
        mid = a + (b - a) * 0.5;
        double fmid = f(mid);
        iters++;

        if (fmid == 0.0) {
            break;
        } else if ((fa < 0.0 && fmid < 0.0) || (fa > 0.0 && fmid > 0.0)) {
            a = mid;
            fa = fmid;
        } else {
            b = mid;
        }
    }

    *out_root = a + (b - a) * 0.5;
    *out_iters = iters;
    return 1;
}
