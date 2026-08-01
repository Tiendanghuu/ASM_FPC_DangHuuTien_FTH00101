#include <stdio.h>

void reverseArray(int ary[], int n) {
    int i;
    int temp;
    for (i = 0; i < n / 2; i++) {
        temp = ary[i];
        ary[i] = ary[n - 1 - i];
        ary[n - 1 - i] = temp;
    }
}
int main() {
    int ary[100];
    int n, i;
    printf("Enter the number of elements: ");
    if (scanf("%d", &n) != 1) {
        printf("Error: Invalid input!");
        return 1;
    }
    if (n <= 0 || n > 100) {
        printf("Error: The number of elements must be from 1 to 100!");
        return 1;
    }
    printf("Enter %d integers:\n", n);

    for (i = 0; i < n; i++) {
        if (scanf("%d", &ary[i]) != 1) {
            printf("Error: Array elements must be integers!");
            return 1;
        }
    }
    reverseArray(ary, n);
    printf("Reversed array: ");
    for (i = 0; i < n; i++) {
        printf("%d ", ary[i]);
    }
    return 0;
}
