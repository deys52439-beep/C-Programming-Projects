#include <stdio.h>

int main() {
    float price, total = 0, discount = 0;
    float finalBill;
    int itemCount = 0;
    float taxRate = 0.18;
    float discountRate = 0;

    printf("Enter your item (enter 0 to finish)\n");

    while (1) {
        printf("Enter Price for item %d: ", itemCount + 1);
        scanf("%f", &price);

        if (price == 0) {
            break;
        }

        total = total + price;
        itemCount++;
    }

    printf("Total items : %d\n", itemCount);
    printf("Sub total : %.2f\n", total);

    if (total >= 5000) {
        discountRate = 0.30;
        printf("Discount category 5000+\n");
    } else if (total >= 3000) {
        discountRate = 0.25;
        printf("Discount category : 3000+\n");
    } else if (total >= 2000) {
        discountRate = 0.15;
        printf("Discount category : 2000+\n");
    } else {
        discountRate = 0.0;
        printf("Discount category : No discount\n");
    }

    discount = total * discountRate;
    printf("Discount (%.0f%%) : %.2f\n", discountRate * 100, discount);

    float taxedAmount = total - discount;
    float tax = taxedAmount * taxRate;
    printf("GST (%.0f%%) : %.2f\n", taxRate * 100, tax);

    finalBill = taxedAmount + tax;
    printf("Final Bill : %.2f\n", finalBill);

    return 0;
}
