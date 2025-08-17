#include<stdio.h>
int main(){
    int A;
    printf("enter any number : ");
    scanf("%d",&A);


    if( A%5==0 && A%3==0){
        printf("it is a divede by 5 and 3");
    }
    else{
        printf("it is a divede not by 5 and 3");
    }
    
}