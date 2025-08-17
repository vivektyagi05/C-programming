#include<stdio.h>
#include<stdio.h>

int is_prime(int num){
    if(num <= 1) return 0;
    for(int i = 2; i < sqrt(num); i++){
        if(num % i == 0){
            return 0;
        }
    }
    return 1;
}
int main(){
    int n;
    printf("enter a number : ");
    scanf("%d",&n);

    for(int i =2 ; i <= n ; i++ ){
        if(is_prime(i)){
            printf("%d",i);
        }
    }
    printf("\n");
    return 0;
}