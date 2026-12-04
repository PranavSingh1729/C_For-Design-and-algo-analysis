// int a[] = {2, -1, 3, -4, 5, -2} sum of maximum subarray using divide and conquer
#include <stdio.h>

int main()
{
    int arr[] = {2, -1, 3, -4, 5, -2};
    int n = 6;

    int maxSum = arr[0];

    for (int size = 1; size <= n; size++)
    {
        int sizeMax = arr[0];

      for (int i = 0; i <= n - size; i++)
        {
      int sum = 0;

      for (int j = i; j < i + size; j++)
      {
                sum = sum + arr[j];
      }

      if (sum > sizeMax)
      {
                sizeMax = sum;
      }

      if (sum > maxSum)
      {
                maxSum = sum;
      }
        }

        printf("Size %d: Maximum Sum = %d\n", size, sizeMax);
    }

    printf("\nOverall Maximum Sum = %d", maxSum);

    return 0;
}






 