
#include <stdio.h>

int main() {
    int p[] = {60, 100, 120};
    int w[] = {10, 20, 30};
    int n = 3, W = 50;
    float r[3], temp;
    int i, j, tp, tw;
    int profit = 0, weight = 0;

    for (i = 0; i < n; i++)
        r[i] = (float)p[i] / w[i];

    // Sort by ratio
    for (i = 0; i < n - 1; i++) {
        for (j = i + 1; j < n; j++) {
            if (r[i] < r[j]) {
                temp = r[i]; r[i] = r[j]; r[j] = temp;
                tp = p[i]; p[i] = p[j]; p[j] = tp;
                tw = w[i]; w[i] = w[j]; w[j] = tw;
            }
        }
    }

    for (i = 0; i < n; i++) {
        if (weight + w[i] <= W) {
            weight += w[i];
            profit += p[i];
        }
    }

    printf("Greedy profit = %d", profit);

    return 0;
}
