#include <stdio.h>
#include <string.h>
#include <math.h>
#include <stdlib.h>

int main() {
    
    int n = 5, fact =1 ;
    
    for(int i=1;i<=n;i++){
        fact = i*n;
    }
    printf("%d",fact);

    /* Enter your code here. Read input from STDIN. Print output to STDOUT */    
    return 0;
}

