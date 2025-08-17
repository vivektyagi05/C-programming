#include<stdio.h>
int main(){
    int n1,n2;
    scanf("%d %d",&n1,&n2);

    int minuse = n1+(~n2+1);

    printf("%d",minuse);
    return 0;
}