// Selection sort of [10,55,65,5,15,25,35,20] max

#include<stdio.h>

int main(){
    int a[] = {10, 55, 65, 5, 15, 25, 35, 20};
    int n = 8;
    int i, j, max, temp;

    for(i = 0; i < n - 1; i++)
    {
        max = i;

        for(j = i + 1; j < n; j++)
        {
            if(a[j] > a[max])
                max = j;
        }

        if(max!= i)
        {
            temp = a[i];
            a[i] = a[max];
            a[max] = temp;
        }
    }
    printf("Sorted array: ");
    for(i = 0; i < n; i++)printf("%d ", a[i]);
    return 0;
}
