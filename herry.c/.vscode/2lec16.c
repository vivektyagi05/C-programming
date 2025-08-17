#include<stdio.h>
int main(){
    /*int a;
    printf("enter a number :  ");
    scanf("%d", &a);*/
    for(int i=0;i<=10;i++){
        printf("%d",i);
        if(i==6){
            printf("\n");
        continue;
        }else{
            printf("hello");
        }
        printf("\n");
    }
    return 0;
}