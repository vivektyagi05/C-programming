#include<stdio.h>
int main(){
    int num;
    scanf("%d",&num);

    int tree = 0;
    int nine = 0;
    while(num!=0){
        int d = num%10;
        if(d==3){
            tree = 1;
        }
        if(d==9){
            nine = 1;
        }
        num = num/10;
    }
    if(tree == 1 && nine == 1){
        printf("Yes");
    }
    else{
        printf("No");
    }
    return 0;

}