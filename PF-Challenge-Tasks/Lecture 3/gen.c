#include <stdio.h>

int main(void)
{
    printf("#include <stdio.h>\n\n");
    printf("int main(void)\n");
    printf("{\n");
    printf("    int a = 15;\n");
    printf("    int b = 4;\n");
    printf("    printf(\"=== Generated C17 Program ===\\n\");\n");
    printf("    printf(\"a = %%d, b = %%d\\n\", a, b);\n");
    printf("    printf(\"Sum        = %%d\\n\", a + b);\n");
    printf("    printf(\"Difference = %%d\\n\", a - b);\n");
    printf("    printf(\"Product    = %%d\\n\", a * b);\n");
    printf("    printf(\"Quotient   = %%d (Remainder = %%d)\\n\", a / b, a %% b);\n");
    printf("    return 0;\n");
    printf("}\n");

    return 0;
}

