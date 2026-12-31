#include <stdio.h>

int main(void)
{
    printf("Line 01: [%d]\n", 42);
    printf("Line 02: [%5d]\n", 42);
    printf("Line 03: [%-5d]\n", 42);
    printf("Line 04: [%05d]\n", 42);
    printf("Line 05: [%+d] [%+d]\n", 42, -42);
    printf("Line 06: [%.2f]\n", 3.14159);
    printf("Line 07: [%8.2f]\n", 3.14159);
    printf("Line 08: [%-8.2f]\n", 3.14159);
    printf("Line 09: [%08.2f]\n", 3.14159);
    printf("Line 10: [%.2e]\n", 1234.5);
    printf("Line 11: [%d] [%o] [%x] [%X]\n", 255, 255, 255, 255);
    printf("Line 12: [%#o] [%#x] [%#X]\n", 255, 255, 255);
    printf("Line 13: [%c] [%d]\n", 'A', 'A');
    printf("Line 14: [%.4s] [%8.4s]\n", "Hamdard", "Hamdard");
    printf("Line 15: [%d] [%.2f]\n", 7 / 2, 7 / 2.0);

    return 0;
}

