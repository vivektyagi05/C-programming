#include<stdio.h>
int main(){
    int a;
    printf("enter any number : ");
    scanf("%d",&a);

    if(a%5==0 || a%3==0){
        printf("it is a divide by 5 or 3");
    }
    else{
        printf("it is a not divide by 5 or 3");
    }
    return 0;
}
