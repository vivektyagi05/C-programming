#include<stdio.h>
int main(){
    int n1,n2;
    scanf("%d %d",&n1,&n2);
    int m = (n1>n2)? n1+5:n2+5;
    printf("%d" ,m);
    return 0;
}