/*#include<stdio.h>
int main(){
    int n;
    scanf("%d",&n);
    int sum = 0;
    for(int i=1;i<=n;i++){
        sum += i*i;
    }
    
    printf("%d",sum);
    return 0;
}*/
#include<stdio.h>

int sum_of_square(int n){
    int sum = 0;
    for(int i=1;i<=n;i++){
        sum += i*i;
    }
    return sum;
}
int main(){
    int n;
    scanf("%d",&n);
    
    int total = sum_of_square(n);
    printf("%d",total);
    return 0;
}