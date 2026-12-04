#include <stdio.h>

int main() {
    int n = 5;

    for (int i = 0; i < n; i++) {
        // spaces
        for (int k = 0; k< n - i - 1; k++) {
            printf(" ");
        }

        // hollow square 
        for (int j = 0; j < n; j++) {
            if (i == 0 || i == n - 1 || j == 0 || j == n - 1) {
                printf("*");
            } else {
                printf(" ");
            }
        }
        printf("\n");
    }

    return 0;
}