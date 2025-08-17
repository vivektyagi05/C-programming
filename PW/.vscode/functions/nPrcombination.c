#include<stdio.h>
int factoreal(int x){
    int fact =1 ;
    for(int i=1;i<=x;i++){
        fact = fact * i;
    }
    return fact ;
}
int main(){
    int n;
    printf("enter n : ");
    scanf("%d",&n);
    int r;
    printf("enter r : ");
    scanf("%d",&r);

    int npr = factoreal(n)/factoreal(n-r);
    printf("%d",npr);
    return 0;
}