#include <stdio.h>

// Function Declarations (Prototypes)
long long factorial(int n);
long long power(int base, int exp);
int gcd(int a, int b);
int lcm(int a, int b);

int main() {
    int choice;

    printf("1. Factorial\n");
    printf("2. Power\n");
    printf("3. GCD\n");
    printf("4. LCM\n");
    printf("Enter choice (1-4): ");
    scanf("%d", &choice);

    if (choice == 1) {
        int n;
        printf("Enter number: ");
        scanf("%d", &n);
        if (n < 0) {
            printf("Invalid input\n");
        } else {
            printf("Factorial = %lld\n", factorial(n));
        }
    } else if (choice == 2) {
        int x, y;
        printf("Enter base and power: ");
        scanf("%d %d", &x, &y);
        if (y < 0) {
            printf("Negative power not supported\n");
        } else {
            printf("Power = %lld\n", power(x, y));
        }
    } else if (choice == 3) {
        int a, b;
        printf("Enter two numbers: ");
        scanf("%d %d", &a, &b);
        if (a < 0) a = -a;
        if (b < 0) b = -b;
        printf("GCD = %d\n", gcd(a, b));
    } else if (choice == 4) {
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
        printf("Invalid choice\n");
    }

    return 0;
}

// Function Definitions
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
