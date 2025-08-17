#include<stdio.h>
int main(){
	int n;
	printf(" ");
	scanf("%d",&n);
	if(n%4==0){
		printf("this is leap year ");
	}
	/*else if(n%100==0){
		printf("this is not leap year");
	}
	else if(n%4==0){
		printf("this is is leap year ");
	}*/	
	else{
		printf("this is not leap year");
	}
	return 0;
}
