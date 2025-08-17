#include <stdio.h>
int main ()
{
		int i, j;
	int a [8] = {1, 2, 3, 4, 5, 6, 7, 8};	
	for(i = 0; i < 3; i++) 
{
a[i] = a[i] + 1;			
i+=2;
}			
printf ("%d, %d", i, a[i]);
}

