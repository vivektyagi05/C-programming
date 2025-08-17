#include<stdio.h>
int main(){
    int n,sum = 0;
    printf("enetr the number of elements in the array : ");
    scanf("%d",&n);
    int array[n];
    for(int i=0;i<n;i++){
        sum += array[i];
    }
    printf("\nthe sum of all elements in the array is %d\n",sum);
    return 0;
}