#include <stdio.h>

int main() {
    double amount, discountPercent = 0.0, taxPercent = 0.0;
    double billAfterDiscount, finalBill;
    int taxChoice;

    printf("Enter purchase amount: ");
    scanf("%lf", &amount);

    if (amount < 0) {
        printf("Invalid amount!\n");
        return 1;
    }

    if (amount >= 2000) {
        discountPercent = 20.0;
    } else if (amount >= 1000) {
        discountPercent = 10.0;
    } else {
        discountPercent = 0.0;
    }

    billAfterDiscount = amount - (amount * discountPercent / 100.0);

    printf("Select tax option (1: 5%% Standard, 2: 0%% Essential): ");
    scanf("%d", &taxChoice);

    switch (taxChoice) {
        case 1:
            taxPercent = 5.0;
            break;
        case 2:
            taxPercent = 0.0;
            break;
        default:
            printf("Invalid choice, taking 0%% tax.\n");
            taxPercent = 0.0;
            break;
    }

    finalBill = billAfterDiscount + (billAfterDiscount * taxPercent / 100.0);

    printf("Original Amount : %.2lf\n", amount);
    printf("Discount (%.0f%%) : %.2lf\n", discountPercent, amount - billAfterDiscount);
    printf("After Discount  : %.2lf\n", billAfterDiscount);
    printf("Tax (%.0f%%)      : %.2lf\n", taxPercent, finalBill - billAfterDiscount);
    printf("Final Bill      : %.2lf\n", finalBill);
    printf("Delivery Status : %s\n", (finalBill >= 1500) ? "Free Delivery" : "Delivery Charge: 50");

    return 0;
}
