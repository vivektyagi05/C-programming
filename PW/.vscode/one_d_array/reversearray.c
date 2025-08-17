#include<stdio.h>
int main(){
    int n;
    printf("enter a num. element ");
    scanf("%d",&n);

    int arr[n];
    for(int i=0;i<n;i++){
       printf("enter a element %d\n" ,i+1);
       scanf("%d",&arr[i]);
    }
     printf("reverse array - \n");
    for(int i=n-1;i>=0;i--){
        printf("%d\t",arr[i]);
    }
    return 0;
}