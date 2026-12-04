#include <stdio.h>

int main() {
    int n = 4;

    // Top Half
    for (int i = n; i >= 1; i--) {
        for (int j = 1; j <= i; j++) printf("*");
        for (int space = 1; space <= 2 * (n - i); space++) printf(" ");
        for (int j = 1; j <= i; j++) printf("*");
        printf("\n");
    }
    // Bottom Half
    for (int i = 2; i <= n; i++) {
        for (int j = 1; j <= i; j++) printf("*");
        for (int space = 1; space <= 2 * (n - i); space++) printf(" ");
        for (int j = 1; j <= i; j++) printf("*");
        printf("\n");
    }
    return 0;
}