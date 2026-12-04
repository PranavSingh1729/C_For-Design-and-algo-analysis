// Quick sort using array a[1,6,5,7,8,4] 
#include <stdio.h>

void quicksort(int a[], int low, int high)
{
    int i, j, pivot, temp;
    if (low < high)
    {
        pivot = low;
        i = low;
        j = high;    

        while (i < j)
        {
            while (a[i] <= a[pivot] && i <= high)
                i++;
            while (a[j] > a[pivot] && j >= low)
                j--;
            if (i < j)
            {
                temp = a[i];
                a[i] = a[j];
                a[j] = temp;
            }
        }
        temp = a[pivot];
        a[pivot] = a[j];
        a[j] = temp;
        quicksort(a, low, j - 1);   
        quicksort(a, j + 1, high);
    }
}

int main()
{
    int a[] = {1, 6, 5, 7, 8, 4};
    int n = sizeof(a) / sizeof(a[0]);
    quicksort(a, 0, n - 1);
    printf("Sorted array: ");
    for (int i = 0; i < n; i++)
        printf("%d ", a[i]);
    return 0;
}
