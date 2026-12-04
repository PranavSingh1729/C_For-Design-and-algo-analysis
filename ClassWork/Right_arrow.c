#include <stdio.h>

int main() {
    int n = 4; // Width of the arrow head

    // Upper growing part
    for (int i = 1; i <= n; i++) {
        for (int k = 1; k < i; k++) printf(" ");
        printf("****\n");
    }
    
    // Lower shrinking part
    for (int i = n - 1; i >= 1; i--) {
        for (int k = 1; k < i; k++) printf(" ");
        printf("****\n");
    }
    return 0;
}