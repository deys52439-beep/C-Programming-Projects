#include <stdio.h>

// Function Declarations (Prototypes)
void billCalculator(void);
void patternSeriesAnalyzer(void);
void mathToolkitHub(void);
long long factorial(int n);
long long power(int base, int exp);
int gcd(int a, int b);
int lcm(int a, int b);

int main() {
    int choice;

    do {
        printf("\n=== Menu-Driven Console Hub ===\n");
        printf("1. Smart Bill Calculator\n");
        printf("2. Pattern, Series & Number Analyzer\n");
        printf("3. Recursive & Modular Math Toolkit\n");
        printf("0. Exit\n");
        printf("Enter choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                billCalculator();
                break;
            case 2:
                patternSeriesAnalyzer();
                break;
            case 3:
                mathToolkitHub();
                break;
            case 0:
                printf("Exiting Console Hub...\n");
                break;
            default:
                printf("Invalid choice!\n");
                break;
        }
    } while (choice != 0);

    return 0;
}

// Function Definitions
void billCalculator(void) {
    float price, total = 0, discount = 0;
    float finalBill;
    int itemCount = 0;
    float taxRate = 0.18;
    float discountRate = 0;

    printf("\n--- Smart Bill Calculator ---\n");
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
}

void patternSeriesAnalyzer(void) {
    int ch;

    printf("\n--- Pattern, Series & Number Analyzer ---\n");
    printf("1. Star Pattern\n");
    printf("2. Fibonacci Series\n");
    printf("3. Number Analyzer\n");
    printf("Enter your choice: ");
    scanf("%d", &ch);

    if (ch == 1) {
        int rows;
        printf("Enter your rows: ");
        scanf("%d", &rows);

        for (int i = 1; i <= rows; i++) {
            for (int j = 1; j <= i; j++) {
                printf("*");
            }
            printf("\n");
        }
    } else if (ch == 2) {
        int n, a = 0, b = 1, c;
        printf("Enter your max limit: ");
        scanf("%d", &n);

        while (a <= n) {
            printf("%d ", a);
            c = a + b;
            a = b;
            b = c;
        }
        printf("\n");
    } else if (ch == 3) {
        int num, temp, dig;
        int count = 0, sum = 0, rev = 0;

        printf("Enter number: ");
        scanf("%d", &num);

        if (num == 0) {
            printf("Digit : 1\n");
            printf("Sum : 0\n");
            printf("Reverse : 0\n");
            return;
        }

        temp = (num < 0) ? -num : num;

        while (temp > 0) {
            dig = temp % 10;
            count++;
            sum = sum + dig;
            rev = rev * 10 + dig;
            temp = temp / 10;
        }

        if (num < 0) {
            rev = -rev;
        }

        printf("Digits : %d\n", count);
        printf("Sum : %d\n", sum);
        printf("Reverse : %d\n", rev);
    } else {
        printf("Invalid choice!\n");
    }
}

void mathToolkitHub(void) {
    int ch;

    printf("\n--- Recursive & Modular Math Toolkit ---\n");
    printf("1. Factorial\n");
    printf("2. Power\n");
    printf("3. GCD\n");
    printf("4. LCM\n");
    printf("Enter choice (1-4): ");
    scanf("%d", &ch);

    if (ch == 1) {
        int n;
        printf("Enter number: ");
        scanf("%d", &n);
        if (n < 0) {
            printf("Invalid input\n");
        } else {
            printf("Factorial = %lld\n", factorial(n));
        }
    } else if (ch == 2) {
        int x, y;
        printf("Enter base and power: ");
        scanf("%d %d", &x, &y);
        if (y < 0) {
            printf("Negative power not supported\n");
        } else {
            printf("Power = %lld\n", power(x, y));
        }
    } else if (ch == 3) {
        int a, b;
        printf("Enter two numbers: ");
        scanf("%d %d", &a, &b);
        if (a < 0) a = -a;
        if (b < 0) b = -b;
        printf("GCD = %d\n", gcd(a, b));
    } else if (ch == 4) {
        int a, b;
        printf("Enter two numbers: ");
        scanf("%d %d", &a, &b);
        if (a == 0 || b == 0) {
            printf("LCM = 0\n");
        } else {
            if (a < 0) a = -a;
            if (b < 0) b = -b;
            printf("LCM = %d\n", lcm(a, b));
        }
    } else {
        printf("Invalid choice!\n");
    }
}

long long factorial(int n) {
    if (n <= 1) {
        return 1;
    }
    return n * factorial(n - 1);
}

long long power(int base, int exp) {
    if (exp == 0) {
        return 1;
    }
    return base * power(base, exp - 1);
}

int gcd(int a, int b) {
    if (b == 0) {
        return a;
    }
    return gcd(b, a % b);
}

int lcm(int a, int b) {
    int g = gcd(a, b);
    if (g == 0) {
        return 0;
    }
    return (a / g) * b;
}
