#include <stdio.h>

int main() {
    int D, N, R;
    scanf("%d %d %d", &D, &N, &R);
    
    int total_coverage = N * R;
    
    if (total_coverage >= D) {
        printf("Yes\n");
    } else {
        printf("No\n");
    }
    
    return 0;
}
