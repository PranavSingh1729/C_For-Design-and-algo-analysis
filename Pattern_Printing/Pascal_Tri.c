#include <stdio.h>

int main() {
    int n = 5;

    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= n - i; j++) 
        printf(" ");
        
        int coef = 1; // First element of every row is always 1
        for (int j = 1; j <= i; j++) {
            printf("%d ", coef);
            coef = coef * (i - j) / j; //  the next value
        }
        printf("\n");
    }
    return 0;
}