#include<stdio.h>
void reverse(int arr[],int size){
    int box;
    int start = 0;
    int end = size -1;
    while(start < end){
        box = arr[start];
        arr[start] = arr[end];
        arr[end] = box;

        start++;
        end--;
    }
}
int main(){
        int n;
        printf("enter a number : ");
        scanf("%d",&n);
        int arr[n];
        for(int i=0; i<n; i++){
            scanf("%d",&arr[i]);
        }
        reverse(arr,n);


        for(int i=0;i<n;i++){
        printf("%d",arr[i]);
        }
        return 0;
}