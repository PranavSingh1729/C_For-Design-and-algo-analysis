#include <stdio.h>

int main() {
    int n = 4; 

    // Upper half including the peak row
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= n-1; j++) {
            printf("*");
        }
        printf("\n");
    }

    // Lower half (decreasing rows)
    for (int i = n - 1; i >= 1; i--) {
        for (int j = 1; j <= i; j++) {
            printf("*");
        }
        printf("\n");
    }

    return 0;
}