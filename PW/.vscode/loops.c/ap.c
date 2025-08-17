#include<stdio.h>
int main(){
    int n;
    printf("enter a ap number ");
    scanf("%d",&n);
    int a;
    printf("enter ap table difference ");
    scanf("%d",&a);
    int b;
    printf("enter ap table start ");
    scanf("%d",&b);
for(int i=b; i<=2*n-1; i= i-a){      

    printf("%d\t",i);
}
return 0;

}