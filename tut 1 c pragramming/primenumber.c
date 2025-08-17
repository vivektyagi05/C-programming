#include<stdio.h>
int main(){
    int n,count=0;
    printf("enter any number =");
    scanf("%d",&n);
    for(int i=1;i<=n;i++){
        if(n%i==0){
            count++;
        }
        
        }
        if(count==2){
            printf("this is prime number");
        }
        else{
            printf("this is not prime number ");
        }
    
    return 0;
}
