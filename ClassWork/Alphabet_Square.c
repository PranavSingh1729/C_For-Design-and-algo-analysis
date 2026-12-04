/* A B C D 
   A B C D
   A B C D
   A B C D  65 ASCII of A and so on.*/

   #include<stdio.h>
   
   int main(){
    int n;
    printf("Enter Number ");
    scanf("%d",&n);
    for(int i =1; i<=n;i++){
        int a =1;
        for(int j=1;j<=n;j++){
            int d = a+ 64;
            char ch = (char)d;
            printf("%d",d);
            a++;
        }
        printf("\n");
    }
    return 0;
   }