#include<stdio.h>
int main(){
    int n;
    printf("enter a number of element : ");
    scanf("%d",&n);

    int arr[n];
    for(int i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }
    int min = arr[0] , max = arr[0];
    for(int i=0;i<n;i++){
        if(arr[i]<min){
            min = arr[i];
        }
        if(arr[i]>max){
            max = arr[i];
        } 
       
    }
     printf("min = %d , max =  %d",min,max);
    return 0;
}