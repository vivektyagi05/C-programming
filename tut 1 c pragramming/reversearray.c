#include<stdio.h>
void reversearray(int arr[],int size){
    int start = 0 ;
    int end = size - 1;
    int temp;
    while(start < end){
        temp = arr[start];
        arr[start] = arr[end];
        arr[end] = temp;
        start ++;
        end--;
    }
}
int main(){
    int n;
    printf("enter a number of elements in  the array  :");
    scanf("%d",&n);
    int array[n];
    for(int i=0;i<n;i++){
        printf("enter element %d  ",i+1);
        scanf("%d",&array[i]);
    }
    reversearray(array,n);
    printf("\n reversed array is : \n");
    for(int i=0;i<n;i++){
        printf("%d ",array[i]);
    }
    printf("\n");
    return 0;
}