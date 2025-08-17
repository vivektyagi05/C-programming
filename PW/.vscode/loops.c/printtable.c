#include<stdio.h>
int main(){
    int n;
    printf("enter number of table : ");
    scanf("%d", &n);
for(int i=1; i<=10; i++){ 
    int a = n*i  ;   
    printf("%d \n",a);
}
return 0;

}