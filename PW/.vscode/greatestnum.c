#include<stdio.h>
int main(){
    int a,b,c;
    printf("enter a number : ");
    scanf("%d",&a);

    printf("enter b number : ");
    scanf("%d",&b);

    printf("enter C number : ");
    scanf("%d",&c);

    if(a>b && a>c){
        printf("a is a greatest number ");
    }else if(b>a && b>c){
        printf("b is a greatest number ");
    }else{
        printf("c is a greatest number ");
    }
    return 0;

}