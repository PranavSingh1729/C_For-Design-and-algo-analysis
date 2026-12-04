#include <stdio.h>

int main() {
    int n = 4;

    for (int i = n; i >= 1; i--) {
        // Print leading spaces
        for (int space = 1; space <= n - i; space++) {
            printf(" ");
        }

        // Print stars continuously (Solid block)
        for (int j = 1; j <= (2 * i - 1); j++) {
            printf("*");
        }
        printf("\n");
    }
    return 0;
}