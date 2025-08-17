#include<stdio.h>
int main(){
    int cost,sell;
    printf("enter a cost price : ");
    scanf("%d",&cost);
    printf("enter a sell price ");
    scanf("%d",&sell);
    if(sell>cost){
        printf("profit ");
    }if(cost>sell){
        printf("loss");
    }if(sell==cost){
        printf("no profit no loss");
    }
    return 0;

}