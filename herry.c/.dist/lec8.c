#include<stdio.h>
int main(){
    int n;
    printf("enter a table number = ");
    scanf("%d",&n);
    for(int i=1;i<=10;i++){
       int A = n*i;
       printf("%d * %d = %d\n",n,i,A);
    }
    return 0;
}