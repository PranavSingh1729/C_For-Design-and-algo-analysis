#include <stdio.h>

int main() {
    int n = 4;

    // Loop from n down to 1 representing the number of elements per row
    for (int i = n; i >= 1; i--) {
        if (i % 2 == 0) {
            // Even rows: Start at the maximum value and decrement
            int val = (i * (i + 1)) / 2;
            for (int j = 1; j <= i; j++) {
                printf("%d", val);
                val--;
            }
        } else {
            // Odd rows: Start at the minimum value and increment
            int val = (i * (i - 1)) / 2 + 1;
            for (int j = 1; j <= i; j++) {
                printf("%d", val);
                val++;
            }
        }
        printf("\n");
    }
    return 0;
}