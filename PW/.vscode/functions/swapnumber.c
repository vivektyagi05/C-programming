#include<stdio.h>
void swap(int *x, int* y){
    int temp;
    temp = *x;
    *x = *y;
    *y = temp;
    return ;
}
int main(){
    int a=5;
    printf("enter a : ");
    scanf("%d",&a);
    int b=7;
    printf("enter b : ");
    scanf("%d",&b);
    swap(&a,&b);
    printf("reverse number -   \n");
    printf("the number of a =%d\n",a);
    printf("the number of b =%d\n",b);
    return 0;
}