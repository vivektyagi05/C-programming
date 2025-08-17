#include"stdio.h"
int main(){
    int n;
    printf("enter any number= ");
    scanf("%d",&n);
	for(int i=0;i<=n;i++){
	    for(int I=0;I<n-i;I++){
	        printf("*");
	    }
	    for(int z=0;z<i*2;z++){
	        printf(" ");
		}
		for(int j=0;j<n-i;j++){
			printf("*");
		}
		printf("\n");
	  
	
	}
	return 0;
}
