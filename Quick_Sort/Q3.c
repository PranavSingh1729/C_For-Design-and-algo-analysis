#include <stdio.h>

int max(int a, int b)
{
    return (a > b) ? a : b;
}

int maxSubArray(int a[], int low, int high)
{
    if (low == high)
        return a[low];

    int mid = (low + high) / 2;

    int left = maxSubArray(a, low, mid);
    int right = maxSubArray(a, mid + 1, high);

    int sum = 0, leftSum = -999999999;
    int i;

    for (i = mid; i >= low; i--)
    {
        sum += a[i];
        leftSum = max(leftSum, sum);
    }

    sum = 0;
    int rightSum = -999999999;

    for (i = mid + 1; i <= high; i++)
    {
        sum += a[i];
        rightSum = max(rightSum, sum);
    }

    int cross = leftSum + rightSum;

    return max(max(left, right), cross);
}

int main()
{
    int a[] = {2, -1, 3, -4, 5, -2};
    int n = 6;

    printf("Maximum Sum = %d", maxSubArray(a, 0, n - 1));

    return 0;
}