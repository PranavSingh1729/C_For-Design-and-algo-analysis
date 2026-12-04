
#include <stdio.h>

int main() {
    int p[] = {60, 100, 120};
    int w[] = {10, 20, 30};

    int n = 3, W = 50;
    int dp[4][51] = {0};
    int i, j;

    for (i = 1; i <= n; i++) {
        for (j = 0; j <= W; j++) {

            if (w[i-1] <= j) {
                int take = p[i-1] + dp[i-1][j-w[i-1]];
                int skip = dp[i-1][j];

                dp[i][j] = (take > skip) ? take : skip;
            }
            else {
                dp[i][j] = dp[i-1][j];
            }
        }
    }

    printf("Maximum profit = %d", dp[n][W]);

    return 0;
}

