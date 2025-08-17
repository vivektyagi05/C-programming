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

    int ncr = factoreal(n)/(factoreal(r)*factoreal(n-r));
    printf("%d",ncr);
    return 0;
}