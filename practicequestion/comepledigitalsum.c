#include <stdio.h>

int main() {
    int n;

   printf("enter a no. ")
    scanf("%d", &n);
     int m;
     printf("enter a power no. ");
     scanf("%d",&m);

    // Check if n is a power of 2
    while (n > 1) {
        // If n is odd, it is not a power of 2
        if (n % m != 0) {
            printf("0\n");
            return 0;
        }
        // Divide n by 2
        n /= m;
    }

    // If we reduce n to 1, it was a power of 2
    printf("1\n");

    return 0;
}