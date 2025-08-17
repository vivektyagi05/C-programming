#include <stdio.h>

int main() {
    int n;

   printf("enter a no. ")
    scanf("%d",&n);
     int m;
     printf("enter a power no. ");
     scanf("%d",&m);

    while (n > 1) {
       
        if (n % m != 0) {
            printf("0\n");
            return 0;
        }
    
        n /= m;
    }


    printf("1\n");

    return 0;
}