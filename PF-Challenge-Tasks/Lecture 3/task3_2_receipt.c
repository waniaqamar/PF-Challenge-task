#include <stdio.h>

int main(void)
{
    printf("==================================================\n");
    printf("%34s\n", "SPICE & GRILL CAFE");
    printf("%38s\n", "Main Boulevard, Gulberg, Lahore");
    printf("==================================================\n");
    printf("Receipt #: %-15d Date: %s\n", 1042, "31-Dec-2026");
    printf("--------------------------------------------------\n");
    printf("%-20s %5s %10s %12s\n", "Item Description", "Qty", "Price", "Total");
    printf("--------------------------------------------------\n");

    /* Line items calculated directly as expressions inside printf */
    printf("%-20s %5d %10.2f %12.2f\n", "Chicken Biryani", 2, 450.00, 2 * 450.00);
    printf("%-20s %5d %10.2f %12.2f\n", "Seekh Kabab Platter", 1, 850.00, 1 * 850.00);
    printf("%-20s %5d %10.2f %12.2f\n", "Garlic Naan", 4, 80.00, 4 * 80.00);
    printf("%-20s %5d %10.2f %12.2f\n", "Mint Margarita", 3, 220.00, 3 * 220.00);

    printf("--------------------------------------------------\n");
    printf("%-37s %12.2f\n", "Subtotal (PKR):",
           (2 * 450.00) + (1 * 850.00) + (4 * 80.00) + (3 * 220.00));
    printf("%-37s %12.2f\n", "GST (16%):",
           ((2 * 450.00) + (1 * 850.00) + (4 * 80.00) + (3 * 220.00)) * 0.16);
    printf("==================================================\n");
    printf("%-37s %12.2f\n", "GRAND TOTAL (PKR):",
           ((2 * 450.00) + (1 * 850.00) + (4 * 80.00) + (3 * 220.00)) * 1.16);
    printf("==================================================\n");
    printf("%37s\n", "Thank you for dining with us!");

    return 0;
}

