#include <stdio.h>

int main() {
    int n, target, found = -1;
    int arr[100];
    int sum = 0, even = 0, odd = 0;

    printf("Enter number of elements (1-100): ");
    scanf("%d", &n);

    if (n <= 0 || n > 100) {
        printf("Invalid size!\n");
        return 1;
    }

    printf("Enter %d integers:\n", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
        sum += arr[i];

        if (arr[i] % 2 == 0) {
            even++;
        } else {
            odd++;
        }
    }

    int min = arr[0];
    int max = arr[0];

    for (int i = 1; i < n; i++) {
        if (arr[i] < min) min = arr[i];
        if (arr[i] > max) max = arr[i];
    }

    double avg = (double)sum / n;

    printf("\n--- Array Stats ---\n");
    printf("Sum        : %d\n", sum);
    printf("Average    : %.2lf\n", avg);
    printf("Minimum    : %d\n", min);
    printf("Maximum    : %d\n", max);
    printf("Even Count : %d\n", even);
    printf("Odd Count  : %d\n", odd);

    printf("\nEnter number to search: ");
    scanf("%d", &target);

    for (int i = 0; i < n; i++) {
        if (arr[i] == target) {
            found = i;
            break;
        }
    }

    if (found != -1) {
        printf("Found %d at index %d (position %d).\n", target, found, found + 1);
    } else {
        printf("%d not found in the array.\n", target);
    }

    return 0;
}
