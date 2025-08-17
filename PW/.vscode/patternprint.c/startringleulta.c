#include<stdio.h>
int main(){
    int n;
    printf("enter a number of raw : ");
    scanf("%d",&n);
    int m=n;
    for(int i=1;i<=n;i++){
        
        for(int j=1;j<=m ;j++){
          
            printf("*");
         
        }
        m--;
        
        printf("\n");
    }
}