#include <stdio.h>

int a[] = {3, 4, 5, 6};
int n = 4, target = 9;

void subset(int i, int sum) {
    if (sum == target) {
        printf("Subset found\n");
        return;
    }

    if (i == n || sum > target)
        return;

    subset(i + 1, sum + a[i]);  // Include
    subset(i + 1, sum);         // Exclude
}

int main() {
    subset(0, 0);
    return 0;
}