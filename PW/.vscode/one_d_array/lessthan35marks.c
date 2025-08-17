#include<stdio.h>
int main(){
    int n;
    printf("enter a student  : ");
    scanf("%d",&n);

    int arr[n];
    for(int i=0;i<n;i++){
        printf("enter a \'%d\' student roll no. %d\n",i+1,i);
        scanf("%d",&arr[i]);
    }
    printf("less than 35 student roll no - \n");
    for(int i=0;i<n;i++){
        if(arr[i]<35){
        printf("%d\t",i);

        }
        
    }
    return 0;
}