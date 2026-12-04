// Bubble sort the following 10,7,9,11,8,5,1

#include <stdio.h>

int main()
{
    int a[] = {10, 7, 9, 11, 8, 5, 1};
    int n = 7;
    int i, j, temp;

    for(i = 0; i < n - 1; i++)
    {
        printf("Pass%d: ", i + 1);

        for(j = 0; j < n - 1 - i; j++)
        {
            if(a[j] > a[j + 1])
            {
                temp = a[j];
                a[j] = a[j + 1];
                a[j + 1] = temp;
            }
        }

        for(j = 0; j < n; j++)
            printf("%d ", a[j]);

        printf("\n");
    }

    return 0;
}

