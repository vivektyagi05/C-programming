#include<stdio.h>
#include<math.h>
int main(){
    int a;
    printf("enter a number : ");
    scanf("%d",&a);
    int b;
    printf("enter a power number : ");
    scanf("%d",&b);

    int root = pow(a,b);
    printf("%d",root);

    return 0;
}