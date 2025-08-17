#include<stdio.h>
int main(){
    int n;
    printf("enter a number of raw : ");
    scanf("%d",&n);
    
for(int i=1;i<=n;i++){
    for(int k=1;k<=n-i;k++){
        printf(" ");
    }
    for(int j=1;j<=i;j++){
        char a = j+64;
        printf("%c ",a);

    }
    printf("\n");
}

      return 0;
}
