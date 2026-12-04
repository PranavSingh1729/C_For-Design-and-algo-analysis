#include<stdio.h>

int main(){
    int n;
    printf("Enter no of lines : ");
    scanf("%d", &n);

     int a = n;
    for(int i =1 ; i<= n; i++){

        int p = i-1;

        for(int q =1;q<= a; q++){
            printf(" ");
        }
        a--;
        for(int j = 1; j<=i;j++){
            char ch = (char)(j+64);
            printf("%c", ch);

        }
        for(int k = 1; k<= i-1;k++){
            printf("%d",p);
            p--;
        }
        printf("\n");
    }
    return 0;
}