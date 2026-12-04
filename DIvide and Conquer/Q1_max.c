#include <stdio.h>

int min, max;

void divide(int a[], int i, int j)
{
    int mid;

    if (i == j)
    {
        if (a[i] < min)
            min = a[i];

        if (a[i] > max)
            max = a[i];

        return;
    }

    mid = (i + j) / 2;

    divide(a, i, mid);
    divide(a, mid + 1, j);
}

int main()
{
    int a[] = {9, 6, 4, 7, 10, 14, 8, 11};

    min = a[0];
    max = a[0];

    divide(a, 0, 7);

    printf("Minimum = %d\n", min);
    printf("Maximum = %d", max);

    return 0;
}