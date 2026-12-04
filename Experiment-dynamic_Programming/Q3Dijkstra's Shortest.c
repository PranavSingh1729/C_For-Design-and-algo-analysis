
#include <stdio.h>

#define INF 99999

int main() {
    int n = 4;
    int g[4][4] = {
        {0, 4, 1, 0},
        {4, 0, 2, 5},
        {1, 2, 0, 8},
        {0, 5, 8, 0}
    };

    int d[4], visited[4] = {0};
    int i, j, u, min;

    for (i = 0; i < n; i++)
        d[i] = INF;

    d[0] = 0;

    for (i = 0; i < n; i++) {
        min = INF;
        u = -1;

        for (j = 0; j < n; j++) {
            if (!visited[j] && d[j] < min) {
                min = d[j];
                u = j;
            }
        }

        if (u == -1)
            break;

        visited[u] = 1;

        for (j = 0; j < n; j++) {
            if (g[u][j] > 0 && !visited[j] &&
                d[u] + g[u][j] < d[j]) {
                d[j] = d[u] + g[u][j];
            }
        }
    }

    for (i = 0; i < n; i++)
        printf("Distance to %d = %d\n", i, d[i]);

    return 0;
}
