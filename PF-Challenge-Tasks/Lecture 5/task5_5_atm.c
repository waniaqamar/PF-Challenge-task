#include <stdio.h>

int main(void)
{
    int stored_pin = 1234;
    int entered_pin;
    int attempts = 0;
    int authenticated = 0;

    /* Account & ATM Cassette State (PKR) */
    long balance = 50000L;
    long daily_limit = 25000L;
    long withdrawn_today = 0L;

    /* ATM Note Inventory (No arrays allowed in Lecture 05) */
    int stock_5000 = 5;   /* Rs. 25,000 */
    int stock_1000 = 15;  /* Rs. 15,000 */
    int stock_500  = 20;  /* Rs. 10,000 */

    printf("========================================\n");
    printf("        HAMDARD BANK ATM SIMULATOR      \n");
    printf("========================================\n");

    /* 1. PIN Verification (Max 3 Attempts) */
    while (attempts < 3) {
        printf("Enter 4-digit PIN (Default: 1234): ");
        if (scanf("%d", &entered_pin) != 1) {
            printf("Invalid input. Card retained.\n");
            return 1;
        }

        if (entered_pin == stored_pin) {
            authenticated = 1;
            break;
        } else {
            attempts++;
            if (attempts < 3) {
                printf("Incorrect PIN. Attempts remaining: %d\n", 3 - attempts);
            }
        }
    }

    if (!authenticated) {
        printf("\nMaximum PIN attempts exceeded. Your card is blocked!\n");
        return 0;
    }

    /* 2. Main Menu Loop */
    int choice = 0;
    do {
        printf("\n--- ATM MAIN MENU ---\n");
        printf("1. Balance Inquiry\n");
        printf("2. Cash Withdrawal (Multiples of Rs. 500)\n");
        printf("3. Deposit Cash\n");
        printf("4. Change PIN\n");
        printf("5. Exit\n");
        printf("Select option (1-5): ");

        if (scanf("%d", &choice) != 1) {
            printf("Invalid menu input.\n");
            break;
        }

        switch (choice) {
            case 1: {
                long atm_cash = stock_5000 * 5000L + stock_1000 * 1000L + stock_500 * 500L;
                printf("\nAccount Balance       : Rs. %ld\n", balance);
                printf("Remaining Daily Limit : Rs. %ld\n", daily_limit - withdrawn_today);
                printf("ATM Cassette Cash     : Rs. %ld (5000x%d, 1000x%d, 500x%d)\n",
                       atm_cash, stock_5000, stock_1000, stock_500);
                break;
            }

            case 2: {
                long amount;
                printf("Enter withdrawal amount (PKR): ");
                if (scanf("%ld", &amount) != 1 || amount <= 0) {
                    printf("Invalid amount.\n");
                    break;
                }
                if (amount % 500 != 0) {
                    printf("Error: Amount must be a multiple of Rs. 500.\n");
                    break;
                }
                if (amount > balance) {
                    printf("Error: Insufficient account balance (Rs. %ld).\n", balance);
                    break;
                }
                if (withdrawn_today + amount > daily_limit) {
                    printf("Error: Exceeds daily withdrawal limit (Remaining: Rs. %ld).\n",
                           daily_limit - withdrawn_today);
                    break;
                }

                /* Greedy Note Allocation Capped by ATM Cassette Stock */
                long rem = amount;
                int use_5000 = (int)(rem / 5000L);
                if (use_5000 > stock_5000) {
                    use_5000 = stock_5000;
                }
                rem -= use_5000 * 5000L;

                int use_1000 = (int)(rem / 1000L);
                if (use_1000 > stock_1000) {
                    use_1000 = stock_1000;
                }
                rem -= use_1000 * 1000L;

                int use_500 = (int)(rem / 500L);
                if (use_500 > stock_500) {
                    use_500 = stock_500;
                }
                rem -= use_500 * 500L;

                if (rem != 0L) {
                    printf("Error: ATM cannot dispense exact notes for Rs. %ld.\n", amount);
                    break;
                }

                /* Commit Transaction */
                stock_5000      -= use_5000;
                stock_1000      -= use_1000;
                stock_500       -= use_500;
                balance         -= amount;
                withdrawn_today += amount;

                printf("\nPlease collect your cash (Rs. %ld):\n", amount);
                printf("  Rs. 5000 notes : %d\n", use_5000);
                printf("  Rs. 1000 notes : %d\n", use_1000);
                printf("  Rs.  500 notes : %d\n", use_500);
                printf("Updated Balance  : Rs. %ld\n", balance);
                break;
            }

            case 3: {
                long dep;
                printf("Enter deposit amount (PKR): ");
                if (scanf("%ld", &dep) != 1 || dep <= 0 || dep % 500 != 0) {
                    printf("Error: Deposit must be a positive multiple of Rs. 500.\n");
                    break;
                }
                balance += dep;
                printf("Deposited Rs. %ld successfully. New Balance: Rs. %ld\n", dep, balance);
                break;
            }

            case 4: {
                int old_p, new_p;
                printf("Enter current PIN: ");
                if (scanf("%d", &old_p) != 1 || old_p != stored_pin) {
                    printf("Error: Current PIN incorrect.\n");
                    break;
                }
                printf("Enter new 4-digit PIN (1000-9999): ");
                if (scanf("%d", &new_p) != 1 || new_p < 1000 || new_p > 9999) {
                    printf("Error: PIN must be a 4-digit number (1000-9999).\n");
                    break;
                }
                stored_pin = new_p;
                printf("PIN changed successfully!\n");
                break;
            }

            case 5:
                printf("\nThank you for using Hamdard Bank ATM. Goodbye!\n");
                break;

            default:
                printf("Invalid option. Choose 1 to 5.\n");
                break;
        }
    } while (choice != 5);

    return 0;
}

