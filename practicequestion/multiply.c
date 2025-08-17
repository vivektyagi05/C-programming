#include <stdio.h>

int main() {
    // Write C code here
    int n;
    scanf("%d",&n);
    
    
    int sum =0;
    while(n > 9)
    {
        sum = 0; //145
        int a = n;
        
        while(a!=0)
        {
            int digit = a%10;
            sum=sum+digit; 
            a=a/10; 
        }
        
        n=sum;
    }
    
    printf("%d",sum);
    
    return 0;
}
