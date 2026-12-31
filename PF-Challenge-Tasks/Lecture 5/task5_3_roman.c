#include <stdio.h>

int main(void)
{
    int choice;
    printf("=== Roman Numeral Converter ===\n");
    printf("1. Integer (1 - 3999) -> Roman Numeral\n");
    printf("2. Roman Numeral      -> Integer\n");
    printf("Choose option (1 or 2): ");

    if (scanf("%d", &choice) != 1 || (choice != 1 && choice != 2)) {
        printf("Invalid choice.\n");
        return 1;
    }

    if (choice == 1) {
        int num;
        printf("Enter integer (1 - 3999): ");
        if (scanf("%d", &num) != 1 || num < 1 || num > 3999) {
            printf("Out of range. Standard Roman numerals cover 1 to 3999.\n");
            return 1;
        }

        printf("Roman Numeral: ");
        int rem = num;
        while (rem > 0) {
            if (rem >= 1000)      { printf("M");  rem -= 1000; }
            else if (rem >= 900)  { printf("CM"); rem -= 900;  }
            else if (rem >= 500)  { printf("D");  rem -= 500;  }
            else if (rem >= 400)  { printf("CD"); rem -= 400;  }
            else if (rem >= 100)  { printf("C");  rem -= 100;  }
            else if (rem >= 90)   { printf("XC"); rem -= 90;   }
            else if (rem >= 50)   { printf("L");  rem -= 50;   }
            else if (rem >= 40)   { printf("XL"); rem -= 40;   }
            else if (rem >= 10)   { printf("X");  rem -= 10;   }
            else if (rem >= 9)    { printf("IX"); rem -= 9;    }
            else if (rem >= 5)    { printf("V");  rem -= 5;    }
            else if (rem >= 4)    { printf("IV"); rem -= 4;    }
            else                  { printf("I");  rem -= 1;    }
        }
        printf("\n");
    } else {
        /* Consume trailing newline left by scanf before reading characters */
        int ch;
        while ((ch = getchar()) != '\n' && ch != EOF) {
        }

        printf("Enter Roman numeral (e.g., MCMXCIV): ");
        int total = 0;
        int prev_val = 0;

        while ((ch = getchar()) != '\n' && ch != EOF) {
            int val = 0;
            switch (ch) {
                case 'I': case 'i': val = 1;    break;
                case 'V': case 'v': val = 5;    break;
                case 'X': case 'x': val = 10;   break;
                case 'L': case 'l': val = 50;   break;
                case 'C': case 'c': val = 100;  break;
                case 'D': case 'd': val = 500;  break;
                case 'M': case 'm': val = 1000; break;
                case ' ': case '\t': case '\r': continue;
                default:
                    printf("Invalid Roman character '%c'.\n", ch);
                    return 1;
            }

            /* Subtractive notation rule: if previous symbol < current, subtract 2*prev_val */
            if (prev_val > 0 && prev_val < val) {
                total += (val - 2 * prev_val);
            } else {
                total += val;
            }
            prev_val = val;
        }

        if (total < 1 || total > 3999) {
            printf("Invalid Roman numeral input.\n");
            return 1;
        }
        printf("Integer Value: %d\n", total);
    }

    return 0;
}

