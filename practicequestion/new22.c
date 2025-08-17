#include<stdio.h>
int main(){
    int n;
    scanf("%d",&n);

    int fact = 1;
    float  sum = 0;

    for(float i=1;i<=n;i++){
        fact = fact *i;
        sum = sum + (i/fact);
    }
    printf("%f",sum);
}
