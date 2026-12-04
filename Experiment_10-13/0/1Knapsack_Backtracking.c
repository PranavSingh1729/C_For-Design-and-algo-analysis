#include <stdio.h>

int p[] = {60, 100, 120};
int w[] = {10, 20, 30};
int n = 3, W = 50;
int best = 0;

void knapsack(int i, int weight, int profit) {
    if (profit > best)
        best = profit;

    if (i == n)
        return;

    if (weight + w[i] <= W)
        knapsack(i + 1, weight + w[i],
                profit + p[i]);

    knapsack(i + 1, weight, profit);
}

int main() {
    knapsack(0, 0, 0);
    printf("Maximum profit = %d", best);
    return 0;
}