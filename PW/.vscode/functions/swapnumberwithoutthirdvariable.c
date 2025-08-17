#include<stdio.h>
int main(){
    int a;
    printf("enter a : ");
    scanf("%d",&a);
    int b;
    printf("enter b : ");
    scanf("%d",&b);
    a = (a+b);
    b = (a-b);
    a = (a-b); 
    printf("reverse number -   \n");
    printf("the number of a =%d\n",a);
    printf("the number of b =%d\n",b);
    return 0;
}