#include <stdio.h>

int main() {
    int n, i;
    double sum = 0.0;

    printf("Enter a positive integer n: ");

    if (scanf("%d", &n) != 1) {
        printf("Error: Input must be an integer!");
        return 1;
    }

    if (n <= 0) {
        printf("Error: n must be greater than 0!");
        return 1;
    }

    for (i = 1; i <= n; i++) {
        sum = sum + 1.0 / i;
    }

    printf("S(%d) = %.6f", n, sum);

    return 0;
}
