#include<stdio.h>
int factoreal(int n){
    int a =1 ;
    for(int i=1;i<=n;i++){
        
        a=a*i;
    }
    return a ;
}
int main(){
    int n;
    printf("enter a number : ");
    scanf("%d",&n);
    int a=factoreal(n);
    printf("%d",a);
}