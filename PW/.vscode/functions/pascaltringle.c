#include<stdio.h>
int factoreal(int x){
    int fact =1 ;
    for(int i=1;i<=x;i++){
        fact = fact * i;
    }
    return fact ;
}
int combination(int n , int r){
    int  ncr = factoreal(n)/(factoreal(r)*factoreal(n-r));
     return ncr;
}
int main(){
    int n;
    printf("enter n : ");
    scanf("%d",&n);
    for(int i=0;i<=n;i++){
        for(int k=0;k<=n-i;k++){
            printf(" ");
        }
        for(int j=0;j<=i;j++){
            int icj = combination(i,j);
            printf("%d ",icj);
        }
        printf("\n");
    }
    return 0;
}