
#include <stdio.h>

#define INF 99999

struct Edge {
    int u, v, w;
};

int main() {
    int n = 4, e = 5;
    struct Edge edge[5] = {
        {0, 1, 4},
        {0, 2, 1},
        {2, 1, 2},
        {1, 3, 5},
        {2, 3, 8}
    };

    int d[4], i, j;

    for (i = 0; i < n; i++)
        d[i] = INF;

    d[0] = 0;

    for (i = 1; i < n; i++) {
        for (j = 0; j < e; j++) {
            int u = edge[j].u;
            int v = edge[j].v;
            int w = edge[j].w;

            if (d[u] != INF && d[u] + w < d[v])
                d[v] = d[u] + w;
        }
    }

    for (i = 0; i < n; i++)
        printf("Distance to %d = %d\n", i, d[i]);

    return 0;
}
