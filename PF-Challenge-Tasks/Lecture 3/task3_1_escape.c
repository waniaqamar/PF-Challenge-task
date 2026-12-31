#include <stdio.h>

int main(void)
{
    printf("=== C Escape Sequences Demonstration ===\n\n");

    /* 1. Backslash (\\) and Double Quote (\") */
    printf("File Path : C:\\Users\\Student\\Lecture-03\\task3_1_escape.c\n");
    printf("Quote     : Dr. Anjum said, \"Always compile with -Wall -Wextra!\"\n");

    /* 2. Single Quote (\') and Literal Percent (%%) */
    printf("Character : \'A\' and \'\\n\'\n");
    printf("Progress  : 100%% Complete\n\n");

    /* 3. Horizontal Tab (\t) for Column Alignment */
    printf("Sequence\tMeaning\t\t\tExample\n");
    printf("--------\t-------\t\t\t-------\n");
    printf("\\n\t\tNewline\t\t\tMoves cursor to next line\n");
    printf("\\t\tHorizontal Tab\t\tAligns columns neatly\n");
    printf("\\\\\t\tBackslash\t\tPrints a single \\\n");
    printf("\\\"\t\tDouble Quote\t\tPrints a literal \"\n");
    printf("%%%%\t\tPercent Sign\t\tPrints a literal %%\n\n");

    /* 4. Backspace (\b) and Carriage Return (\r) */
    printf("Backspace : ABC\bD\n");
    printf("Overwritten text\rCarriage  : Replaced start of line!\n");

    return 0;
}

