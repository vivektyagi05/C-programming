#include<stdio.h>
int main(){
     int a,b,c;
    printf("enter a number : ");
    scanf("%d",&a);

    printf("enter b number : ");
    scanf("%d",&b);

    printf("enter C number : ");
    scanf("%d",&c);

    if(a>b){
        if(a>c){  // b < a > c  
            printf("a is a greatest number ");
        }
        else{  // b < a < c
            printf(" c ia a greatest number ");
        }
    }else{
        if(b>c){ // a < b > c
            printf(" b is a greatest number ");
        }
        else{ // a < b < c
            printf("c is a grastest number ");
        }
    }
    return 0;
}