#include<stdio.h>

int main(){
    int n;
    printf("Enter the number");
    scanf(" %d", &n);

    for(int i =1;i<=n;i++){   // Outer loop always significe number of lines. 
        for(int i =1;i<=n;i++){  // inner loop no of stars.
            printf("*");
        }
        printf("\n");
    }

    return 0;
}