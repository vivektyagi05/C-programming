#include<stdio.h>
int main(){
	int n,t1=0,t2=1,nextterm=0;
	printf("enter number ");
	scanf("%d",&n);
	printf("fibonacci series ");
	for(int i=0;i<=n;i++){
		for(int j=0;j<=n;j++){
	printf("%d ",t1);
	nextterm = t1+t2;
	t1=t2;
	t2=nextterm;
	n--;
	
}
}
return 0;
}
