#include<stdio.h>
int main(){
    int a=10,b=11,c=13,d;
    d=(a=b,b+=a,c=a+b+c); //50 13 24 50 //46 11 22 46
    printf("%d %d %d %d",d,a,b,c);
    return 0;
}