#include <stdio.h>

int main() {
    int n = 4; 

    for (int i = 1; i <= n; i++) {
       
        for (int k = 1; k <= n - i; k++) {
            printf(" ");
        }

        // Print stars and internal spaces
        for (int j = 1; j <= (2 * i - 1); j++) {
            // Print star for first/last column or the bottom base row
            if (j == 1 || j == (2 * i - 1) || i == n) {
                printf("*");
            } else {
                printf(" ");
            }
        }
        printf("\n");
    }
    return 0;
}