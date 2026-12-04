
#include <stdio.h>

int main() {
    int n = 3, i, j;
    float p[3] = {25, 24, 15};
    float w[3] = {18, 15, 10};
    float ratio[3], temp;
    float M = 20, profit = 0;

    // Calculate profit/weight ratio
    for (i = 0; i < n; i++)
        ratio[i] = p[i] / w[i];

    // Sort in decreasing order of ratio
    for (i = 0; i < n - 1; i++) {
        for (j = i + 1; j < n; j++) {
            if (ratio[i] < ratio[j]) {
                temp = ratio[i];
                ratio[i] = ratio[j];
                ratio[j] = temp;

                temp = p[i];
                p[i] = p[j];
                p[j] = temp;

                temp = w[i];
                w[i] = w[j];
                w[j] = temp;
            }
        }
    }

    // Fill the knapsack
    for (i = 0; i < n; i++) {
        if (M > 0 && w[i] <= M) {
            M = M - w[i];
            profit = profit + p[i];
        }
        else if (M > 0) {
            profit = profit + p[i] * (M / w[i]);
            M = 0;
            break;
        }
    }

    printf("Maximum profit = %.2f", profit);
    return 0;
}
