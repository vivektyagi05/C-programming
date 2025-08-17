#include<stdio.h>
void changesA(int*);
int main (){
	int a = 5;
	int *p = &a;
	printf("%d\n",a);
	changeA (p);
	printf("%d",a);
	return 0;
}
void changeA(int *x){
	*x = *x+5;
}
