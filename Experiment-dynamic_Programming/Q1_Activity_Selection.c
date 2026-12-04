
#include <stdio.h>

int main() {
    int n = 5;
    int s[] = {1, 3, 0, 5, 8};
    int f[] = {2, 4, 6, 7, 9};
    int i, j, temp;

    // Sort activities by finish time
    for (i = 0; i < n - 1; i++) {
        for (j = i + 1; j < n; j++) {
            if (f[i] > f[j]) {
                temp = f[i];
                f[i] = f[j];
                f[j] = temp;

                temp = s[i];
                s[i] = s[j];
                s[j] = temp;
            }
        }
    }

    printf("Selected activities: 1 ");
    int last = 0, count = 1;

    for (i = 1; i < n; i++) {
        if (s[i] >= f[last]) {
            printf("%d ", i + 1);
            last = i;
            count++;
        }
    }

    printf("\nTotal activities = %d", count);

    return 0;
}
