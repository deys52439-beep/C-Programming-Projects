#include <stdio.h>

int main() {
    int ch;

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
            return 0;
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
    }

    return 0;
}
