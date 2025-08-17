#include<stdio.h>
int main(){
    int a;
    printf("enter any number  :  ");
    scanf("%d",&a);
    if(a<0){
        a = a * (-1);
    }
    printf("absolute number %d",a);

    return 0;
}