#include <stdio.h>
#include <stdbool.h>

int main(void)
{
    // a single-line comment
    long long big = 9000000000LL;
    for (int i = 0; i < 2; i++)
        printf("i = %d\n", i);
    bool ok = true;
    _Static_assert(sizeof(int) >= 2, "int is too small");
    printf("%lld %d %ld\n", big, ok, __STDC_VERSION__);
    return 0;
}

