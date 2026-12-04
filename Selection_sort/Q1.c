// Selection sort of [10,55,65,5,15,25,35,20] min.

#include<stdio.h>

int main(){
    int a[] = {10, 55, 65, 5, 15, 25, 35, 20};
    int n = 8;
    int i, j, min, temp;

    for(i = 0; i < n - 1; i++)
    {
        min = i;

        for(j = i + 1; j < n; j++)
        {
            if(a[j] < a[min])
                min = j;
        }

        if(min!= i)
        {
            temp = a[i];
            a[i] = a[min];
            a[min] = temp;
        }
    }
    printf("Sorted array: ");
    for(i = 0; i < n; i++)printf("%d ", a[i]);
    return 0;
}

